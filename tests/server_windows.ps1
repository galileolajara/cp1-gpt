# Run with Windows PowerShell or PowerShell 7. The unique namespace keeps
# these lifecycle tests separate from the developer's running daemon.
param(
    [string]$Server = (Join-Path $PSScriptRoot '..\bin\cp1-server.exe'),
    [string]$Fixtures = $PSScriptRoot
)
$ErrorActionPreference = 'Stop'
$exe = (Resolve-Path $Server).Path
$fixturesPath = (Resolve-Path $Fixtures).Path
$work = Join-Path ([IO.Path]::GetTempPath()) ('cp1-tests-' + [guid]::NewGuid())
$previous = $env:CP1_SERVER_DIR
$previousMode = $env:CP1_SERVER
$env:CP1_SERVER_DIR = $work
$env:CP1_SERVER = '1'
New-Item -ItemType Directory -Path $work | Out-Null

function Invoke-Cp1Server {
    $result = & $exe @args
    if ($LASTEXITCODE -ne 0) { throw "cp1-server $args failed ($LASTEXITCODE)" }
    return $result
}

function Read-ServerStats {
    $stats = @{}
    foreach ($line in (Invoke-Cp1Server status)) {
        if ($line -match '^(.+) ([0-9]+)$') { $stats[$Matches[1]] = [long]$Matches[2] }
    }
    if (-not $stats.PID) { throw 'Missing server statistics' }
    return $stats
}

function Assert-Rejected {
    $errorLog = Join-Path $work 'expected-error.txt'
    $process = Start-Process -FilePath $exe -ArgumentList $args -NoNewWindow -PassThru -Wait -RedirectStandardError $errorLog
    if (-not $process.ExitCode) { throw "Unexpected success for $args" }
}

Push-Location $work
try {
    Copy-Item (Join-Path $fixturesPath 'cases') -Destination 'cases' -Recurse
    Assert-Rejected status
    Assert-Rejected --launch invalid
    Assert-Rejected start -j 0

    # Race independent clients from a cold start.
    $clients = 1..8 | ForEach-Object {
        Start-Process -FilePath $exe -ArgumentList "parse cases\integers.cp1 result-$_.cp1-b" -NoNewWindow -PassThru
    }
    foreach ($client in $clients) {
        if (-not $client.WaitForExit(20000) -or $client.ExitCode) { throw 'Concurrent parse failed' }
    }
    $stats = Read-ServerStats
    if ($stats.Parses -ne 1 -or $stats.Requests -ne 16 -or $stats.Hits + $stats.Coalesced -ne 15) {
        throw 'Simultaneous clients did not share one parse'
    }
    Invoke-Cp1Server start | Out-Null
    if ((Read-ServerStats).PID -ne $stats.PID) { throw 'Duplicate server' }
    Invoke-Cp1Server restart -j 4 --cache-mb 1 | Out-Null
    $batch = @('parse')
    foreach ($source in (Get-ChildItem -Path 'cases\*.cp1')) {
        $batch += @($source.FullName, ($source.Name + '-b'))
    }
    Invoke-Cp1Server @batch
    Invoke-Cp1Server @batch
    foreach ($line in (Get-Content (Join-Path $fixturesPath 'images.sha256'))) {
        $hash, $name = $line -split '\s+'
        if ((Get-FileHash -Algorithm SHA256 $name).Hash -ne $hash) { throw "Image mismatch for $name" }
    }
    $stats = Read-ServerStats
    if ($stats.Workers -ne 4 -or $stats.Parses -ne 11 -or $stats.Hits -lt 22 -or $stats.Fallbacks) {
        throw 'Unexpected worker or cache statistics'
    }
    Invoke-Cp1Server clear cases | Out-Null
    if ((Read-ServerStats).Files) { throw 'Directory clear failed' }

    # Same-size edit, restored mtime, non-ASCII path and CRLF input.
    $name = 'test ' + [char]0x03bb + '.cp1'
    $path = Join-Path $work $name
    [IO.File]::WriteAllText($path, "main()'cint { return 1 }" + [Environment]::NewLine)
    Invoke-Cp1Server parse $name 'out.cp1-h'
    $before = (Get-FileHash out.cp1-b).Hash
    $modified = [IO.File]::GetLastWriteTimeUtc($path)
    [IO.File]::WriteAllText($path, "main()'cint { return 2 }" + [Environment]::NewLine)
    [IO.File]::SetLastWriteTimeUtc($path, $modified)
    for ($i = 0; $i -lt 60 -and -not (Read-ServerStats).Refreshes; $i++) {
        Start-Sleep -Milliseconds 100
    }
    if (-not (Read-ServerStats).Refreshes) { throw 'No background reparse' }
    Invoke-Cp1Server parse $name 'out.cp1-b'
    if ((Get-FileHash out.cp1-b).Hash -eq $before) { throw 'Stale result after edit' }

    # Editor-style replacement with a different file ID and restored time.
    $replacement = Join-Path $work 'replacement.cp1'
    [IO.File]::WriteAllText($replacement, "main()'cint { return 1 }" + [Environment]::NewLine)
    [IO.File]::SetLastWriteTimeUtc($replacement, $modified)
    [IO.File]::Replace($replacement, $path, (Join-Path $work 'saved.cp1'))
    Invoke-Cp1Server parse $name 'out.cp1-b'
    if ((Get-FileHash out.cp1-b).Hash -ne $before) { throw 'Stale result after replacement' }

    # Force eviction by parsing multiple files larger than a single page.
    $large = [Text.StringBuilder]::new()
    for ($i = 0; $i -lt 4096; $i++) {
        [void]$large.AppendLine("func-$i()'i32 { return $i }")
    }
    for ($i = 0; $i -lt 10; $i++) {
        [IO.File]::WriteAllText((Join-Path $work "big-$i.cp1"), $large.ToString())
        Invoke-Cp1Server parse "big-$i.cp1" "big-$i.cp1-b"
    }
    Invoke-Cp1Server clear | Out-Null
    Invoke-Cp1Server parse big-0.cp1 a.cp1-b big-1.cp1 b.cp1-b big-2.cp1 c.cp1-b
    $stats = Read-ServerStats
    foreach ($image in 'a', 'b', 'c') {
        foreach ($kind in 'b', 'h') {
            if ((Get-FileHash "$image.cp1-$kind").Hash -ne (Get-FileHash "big-0.cp1-$kind").Hash) {
                throw 'Oversized batch changed the published image'
            }
        }
    }
    if ($stats.Peak -lt 2) { throw 'Sibling jobs did not run concurrently' }
    if (-not $stats.Evictions -or $stats['Cache bytes'] -gt 1048576) { throw 'Cache limit failed' }
    $before = (Get-FileHash out.cp1-b).Hash
    [IO.File]::WriteAllText((Join-Path $work 'bad.cp1'), 'main(')
    Assert-Rejected parse bad.cp1 out.cp1-b
    if ((Get-FileHash out.cp1-b).Hash -ne $before) { throw 'Parse error damaged output' }
    Invoke-Cp1Server clear | Out-Null
    if ((Read-ServerStats).Files) { throw 'Cache clear failed' }
    Invoke-Cp1Server restart -j 1 --idle 1 | Out-Null
    Start-Sleep -Milliseconds 2300
    Assert-Rejected status
    Invoke-Cp1Server parse cases\integers.cp1 again.cp1-b
    if ((Get-FileHash again.cp1-b).Hash -ne (Get-FileHash result-1.cp1-b).Hash) { throw 'Restart changed output' }
    Invoke-Cp1Server stop | Out-Null
    Assert-Rejected status
    Write-Output 'PASS Windows parser server lifecycle, coalescing, 22 images, Unicode, refresh, eviction and errors'
} finally {
    $ErrorActionPreference = 'Continue'
    & $exe stop 2>$null | Out-Null
    Pop-Location
    $env:CP1_SERVER_DIR = $previous
    $env:CP1_SERVER = $previousMode
    Remove-Item -LiteralPath $work -Recurse -Force
}

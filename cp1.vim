" Vim syntax file for CP1. Token definitions live in src/syntax/cp1.re.
if exists('b:current_syntax')
  finish
endif

syntax case match
" Keep hyphenated names like return-value intact without changing word motions.
syntax iskeyword 48-57,A-Z,_,a-z,-

syntax keyword cp1Conditional if elif else switch case default
syntax keyword cp1Repeat      loop
syntax keyword cp1Statement   return break continue using
syntax keyword cp1Structure   enum struct union
syntax keyword cp1Boolean     true false
syntax keyword cp1Constant    null
syntax keyword cp1Macro       meta
syntax keyword cp1Operator    and or
syntax match   cp1Operator    /[-+*\/%=<>!&|^?:]/
" Consume both bars so the second cannot open a |quoted name|.
syntax match   cp1Operator    /||/

" Types, constants and calls also accept |quoted names|. Match a whole name
" before considering digits inside it, as in vec3 and 2d-point.
let s:word = '\w\+\%(-\w\+\)*'
let s:name = '\%(' . s:word . '\||[^ |][^|]*|\)'
execute 'syntax match cp1Name      /\.\?' . s:name . '/'
execute 'syntax match cp1Function  /\.\?' . s:name . '\ze[({<]/'
execute 'syntax match cp1Constant  /#'    . s:name . '/'
execute "syntax match cp1Type      /'"    . s:name . '/'
execute 'syntax match cp1Attribute /@'    . s:word . '/'
" The parser tracks @js per template. Match only complete backend and cache
" attributes, leaving names such as @js-helper and @compile-test intact.
syntax match cp1MetaAttribute /@\%(compile\|no-cache\|js\|reflection\)\>/
unlet s:name s:word

syntax match cp1Number /\%(0\|[1-9]\d*u\?\|\d\+u64\)\>/
syntax match cp1Number /0o[0-7]\+\>/
syntax match cp1Number /0x\x\+\>/
syntax match cp1Float  /\%(0\|[1-9]\d*\)\.\d\+[fF]\?\>/

" Double-quoted strings interpret escapes. Two quotes followed by a C
" identifier form a string macro.
syntax match  cp1Escape    +\\[0abfnrtv\\"'$]+ contained
syntax region cp1String    start=+"+ skip=+\\\\\|\\"+ end=+"+ oneline contains=cp1Escape
syntax match  cp1Macro     /""[A-Za-z_]\w*/
syntax match  cp1Character /''\%([^\\]\|\\.\)/

" Raw strings end at their closing delimiter or, for '- and '=, at EOL.
syntax match cp1RawString /'"[^"]*"/
syntax match cp1RawString /'<[^>]*>/
syntax match cp1RawString /'\[[^]]*\]/
syntax match cp1RawString /'{[^}]*}/
syntax match cp1RawString /'([^)]*)/
syntax match cp1RawString /'[-=] .*$/

" Bracketed includes can span multiple lines of C preprocessor directives.
syntax match  cp1Include      /\<\%(import\|require\)\ze \+"/
" A hyphenated identifier ending in -include is still a single name.
syntax match  cp1Include      /\%(\<include\|#include\)\ze \+["<[]/ nextgroup=cp1Header,cp1IncludeBlock skipwhite
syntax match  cp1Header       /<[^>]*>/ contained
syntax region cp1IncludeBlock start=/\[/ end=/\]/ contained keepend contains=cp1Include,cp1String
syntax match  cp1Directive    /^ *#\%(if!\?(\|endif\>\).*$/

syntax match cp1Macro   /^ *\zs[#$^]\ze /
syntax match cp1Macro   /[$]{[^}]*}/
syntax match cp1Comment +\%(^\| \)\zs// .*$+ contains=@Spell

highlight default link cp1Conditional  Conditional
highlight default link cp1Repeat       Repeat
highlight default link cp1Statement    Statement
highlight default link cp1Structure    Structure
highlight default link cp1Boolean      Boolean
highlight default link cp1Constant     Constant
highlight default link cp1Macro        Macro
highlight default link cp1Operator     Operator
highlight default link cp1Name         Normal
highlight default link cp1Function     Function
highlight default link cp1Type         Type
highlight default link cp1Attribute    PreProc
highlight default link cp1MetaAttribute cp1Attribute
highlight default link cp1Number       Number
highlight default link cp1Float        Float
highlight default link cp1Escape       SpecialChar
highlight default link cp1String       String
highlight default link cp1Character    Character
highlight default link cp1RawString    String
highlight default link cp1Include      Include
highlight default link cp1Header       String
highlight default link cp1IncludeBlock PreProc
highlight default link cp1Directive    PreCondit
highlight default link cp1Comment      Comment

let b:current_syntax = 'cp1'

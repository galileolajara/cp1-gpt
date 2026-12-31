" CM1 uses C syntax, with passthrough directives for generated bindings.
if exists('b:current_syntax')
  finish
endif
runtime! syntax/c.vim
" All three C alignment spellings produce CM1's ALIGNOF token.
syntax keyword cm1Alignof alignof _Alignof __alignof__
highlight default link cm1Alignof Operator
" CM1 recognizes these typedef names as tokens even without a header.
syntax keyword cm1Integer int8_t int16_t int32_t int64_t uint8_t uint16_t uint32_t uint64_t size_t ssize_t
highlight default link cm1Integer Type
" Standalone scopes follow CP1's overloaded branch callbacks. Use the C
" syntax region for their contents and mark the opening and closing braces.
syntax match cm1Scope /[{}]/ containedin=cBlock
highlight default link cm1Scope Delimiter
syntax keyword cm1Attribute __attribute__ aligned
highlight default link cm1Attribute PreProc
syntax match cm1Variadic /\.\.\./
syntax match cm1Passthrough /^\s*##.*$/
highlight default link cm1Variadic Special
highlight default link cm1Passthrough PreProc
let b:current_syntax = 'cm1'

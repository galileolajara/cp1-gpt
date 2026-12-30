" CM1 uses C syntax, with passthrough directives for generated bindings.
if exists('b:current_syntax')
  finish
endif
runtime! syntax/c.vim
" All three C alignment spellings produce CM1's ALIGNOF token.
syntax keyword cm1Alignof alignof _Alignof __alignof__
highlight default link cm1Alignof Operator
syntax keyword cm1Attribute __attribute__ aligned
highlight default link cm1Attribute PreProc
syntax match cm1Variadic /\.\.\./
syntax match cm1Passthrough /^\s*##.*$/
highlight default link cm1Variadic Special
highlight default link cm1Passthrough PreProc
let b:current_syntax = 'cm1'

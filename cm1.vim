" CM1 uses C syntax, with passthrough directives for generated bindings.
if exists('b:current_syntax')
  finish
endif
runtime! syntax/c.vim
" All three C alignment spellings produce CM1's ALIGNOF token.
syntax keyword cm1Alignof alignof _Alignof __alignof__
highlight default link cm1Alignof Operator
" CM1 recognizes these typedef names as tokens even without a header.
syntax keyword cm1Integer __builtin_va_list
syntax keyword cm1Builtin __builtin_clz __builtin_popcountll __builtin_expect __func__
highlight default link cm1Builtin Function
" Callback typedefs can parenthesize the function name, as in LMDB.
syntax match cm1Callback /\%(\<typedef\s\+\h\w*\s*(\s*\)\@80<=\h\w*\ze\s*)\s*(/ containedin=cParen
highlight default link cm1Callback Type
syntax keyword cm1Integer int8_t int16_t int32_t int64_t uint8_t uint16_t uint32_t uint64_t size_t ssize_t
highlight default link cm1Integer Type
" Standalone scopes follow CP1's overloaded branch callbacks. Use the C
" syntax region for their contents and mark the opening and closing braces.
syntax match cm1Scope /[{}]/ containedin=cBlock
highlight default link cm1Scope Delimiter
syntax keyword cm1Attribute __attribute__ aligned __aligned__ packed __packed__ __asm __asm__ __inline__ __inline __restrict __restrict__
" A colon after a field name introduces its bit width.
syntax match cm1BitWidth /\<\h\w*\s*\zs:\ze\s*\d\+\s*[,;]/ containedin=cBlock,cLabel
highlight default link cm1BitWidth Operator
syntax match cm1IncludeNext /^\s*#\s*\zsinclude_next\>/
syntax keyword cm1HeaderTest __has_include __has_include_next __has_builtin __has_feature __has_attribute __has_extension __has_c_attribute containedin=cPreCondit,cPreConditMatch
highlight default link cm1HeaderTest Macro
highlight default link cm1IncludeNext Include
highlight default link cm1Attribute PreProc
syntax match cm1Variadic /\.\.\./
syntax match cm1Passthrough /^\s*##.*$/
highlight default link cm1Variadic Special
highlight default link cm1Passthrough PreProc
let b:current_syntax = 'cm1'

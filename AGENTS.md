# Syntax highlighting

Whenever you change a parser or lexer, update the corresponding syntax
highlighting files in the same change. For CP1, keep [cp1.vim](cp1.vim) in
sync with [the lexer](src/syntax/cp1.re) and [the parser](src/syntax/cp1.y).
For CM1, keep [cm1.vim](cm1.vim) in sync with
[the lexer](src/syntax/cm1.re) and [the parser](src/syntax/cm1.y).

Check examples of the affected syntax in Vim and Neovim. Include a nearby
case that should keep its existing highlighting, such as a hyphenated name
that starts with a keyword.

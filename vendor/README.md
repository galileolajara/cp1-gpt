# Build dependencies

* [Lemon](https://sqlite.org/src/doc/trunk/doc/lemon.html) generates both parsers. The generator and driver template contain their public-domain notices. Two generated symbol names use bounded `snprintf` calls in this copy.
* [QuickJS](https://bellard.org/quickjs/) provides the JavaScript engine. This copy includes the CP1 embedding change in `quickjs-libc.c` for `std.exit`. The source files carry their MIT license notices.

These files came from the CP1 distribution. The build compiles these copies locally and does not download dependencies.

.SUFFIXES:
CC ?= cc
CFLAGS ?= -O3 -flto
BASE = -std=gnu11 -fno-strict-aliasing -fno-common -Wno-pointer-sign -Wno-incompatible-pointer-types -Wno-incompatible-pointer-types-discards-qualifiers
# Each executable starts from its own main. Discard unreachable functions
# and data in shared translation units, including in non-LTO builds.
ifeq ($(shell uname -s),Darwin)
STRIP_UNUSED = -Wl,-dead_strip
else
BASE += -ffunction-sections -fdata-sections
STRIP_UNUSED = -Wl,--gc-sections
endif
FLAGS = $(CFLAGS) $(BASE)
INC = -I. -Isrc -Isrc/syntax -Isrc/cm1 -Ibuild/runtime -DGP_ROOT='"$(CURDIR)"'
CM1 = -Dinput_path=cm1_input_path -Dcurrent_type=cm1_current_type \
     -D_Tlibcp1_Gstdout_buf_data=cm1_stdout_data -D_Tlibcp1_Gstdout_buf_len=cm1_stdout_len \
     -D_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2=cm1_fmt_reserve_id
JS = -D_GNU_SOURCE -DCP1_EMBED -DCONFIG_VERSION=\"2024-04-26\" -Ivendor/quickjs
JSOBJ = $(addprefix build/,js.o quickjs.o quickjs-libc.o dtoa.o libregexp.o libunicode.o cutils.o)
COMMON = $(addprefix build/,runtime.o cache.o vm.o $(notdir $(JSOBJ)))
UNITS = host.o compiler.o parser.o lexer.o cm1.o cm1parse.o
OBJECTS = $(COMMON) build/server-client.o build/server-ipc.o $(addprefix build/,$(UNITS))
SEED = $(addprefix build/seed-,$(UNITS) cli.o)
TOOLS = bin/cp1-compile bin/cp1-parse bin/cp1-meta bin/cm1 bin/cp1-reuse
DRIVERS = build/parse-cli.o build/meta-cli.o build/cm1-cli.o build/reuse.o
INPUTS = src/server/protocol.h $(wildcard src/*.cp1 src/cp1/*.cp1 src/cm1/*.cp1 src/syntax/*.y src/syntax/*.re include/*/*.cp1)
HEADERS = src/returns.h src/bridge.h src/syntax/diagnostic.h src/syntax/cm1_types.h cp1.h
SNAPSHOT = compiler.inc parser.inc host.c cli.c cm1/frontend.inc \
           cp1/export.h cp1/parser.h cp1/cp1.c cp1/lex.c cm1/export.h cm1/cm1.c cm1/lex.c
BOOTSTRAP ?= build/seed
CM1_SEED ?= bin/cm1
CM1_SNAPSHOT ?= bootstrap
# The CP1 self-link uses ordinary runtime objects, never host LTO bitcode.
SELF_RUNTIME = $(patsubst build/%,build/self-runtime/%,$(filter-out build/runtime.o,$(COMMON)))
SELF_FLAGS = -O1 $(BASE) -fPIC -fno-jump-tables -fno-asynchronous-unwind-tables

.PHONY: all cp1-meta test server-test native-test cm1-self-test cp1-self-test self-test update-bootstrap check-bootstrap isolated-test
all: $(TOOLS) bin/cp1 bin/cp1-server
cp1-meta: bin/cp1-meta
build lib bin:
	mkdir -p $@

build/lemon: vendor/lemon/lemon.c | build
	$(CC) $(CFLAGS) $< -o $@
build/runtime.stamp: runtime/cm1.h runtime/cm1.c prepare.py | build
	python3 prepare.py --runtime
	touch $@
build/%.o: vendor/quickjs/%.c $(wildcard vendor/quickjs/*.h) | build
	$(CC) $(FLAGS) $(JS) -Wno-implicit-const-int-float-conversion -c $< -o $@
build/js.o: src/js.c cp1.h vendor/quickjs/quickjs.h vendor/quickjs/quickjs-libc.h | build
	$(CC) $(FLAGS) $(JS) -c $< -o $@
build/runtime.o build/cache.o build/vm.o: build/%.o: src/%.c $(HEADERS) runtime/cm1.h runtime/cm1.c | build
	$(CC) $(FLAGS) $(INC) -c $< -o $@

# Both generations use the same glue and interpreter. The seed consumes
# frozen C, while the final binaries use fresh output from local CP1 sources.
define generation
build/$(1)compiler.o build/$(1)parser.o: build/$(1)%.o: src/%.c $(HEADERS) $(3) | build
	$$(CC) $$(FLAGS) $$(INC) -I$(2) -c $$< -o $$@
build/$(1)lexer.o: src/syntax/cp1.c $(HEADERS) $(3) | build
	$$(CC) $$(FLAGS) $$(INC) -I$(2) -include src/bridge.h -c $$< -o $$@
build/$(1)cm1parse.o: src/syntax/cm1.c $(HEADERS) $(3) | build
	$$(CC) $$(FLAGS) $$(INC) -I$(2) $$(CM1) -include src/bridge.h -c $$< -o $$@
build/$(1)cm1.o: src/native/frontend.c $(wildcard src/native/*.h) src/cm1/cm1_preprocess.c $(wildcard src/cm1/*.h) build/runtime.stamp $(HEADERS) $(3)
	$$(CC) $$(FLAGS) $$(INC) -I$(2) $$(CM1) -include src/bridge.h -c $$< -o $$@
build/$(1)host.o build/$(1)cli.o: build/$(1)%.o: cp1.h src/returns.h $(3) | build
	$$(CC) $$(FLAGS) -I. -include stdlib.h -c $(2)/$$*.c -o $$@
endef
$(eval $(call generation,seed-,bootstrap,$(addprefix bootstrap/,$(SNAPSHOT))))
$(eval $(call generation,,build,build/stamp))

build/seed: $(SEED) $(COMMON) build/server-client.o build/server-ipc.o
	$(CC) $(CFLAGS) $(LDFLAGS) $(STRIP_UNUSED) $^ -pthread -lm -ldl -o $@
build/stamp: prepare.py src/returns.py build/lemon vendor/lemon/lempar.c $(INPUTS) $(BOOTSTRAP)
	CP1_SERVER=0 python3 prepare.py --compiler "$(BOOTSTRAP)"
	touch $@
$(DRIVERS): build/%.o: build/stamp cp1.h
	$(CC) $(FLAGS) -I. -c build/$*.c -o $@
# The server has its own parser state and runtime, with no CM1 or QuickJS.
build/server.inc: build/stamp src/server/generate.py
	python3 src/server/generate.py
build/server-worker.o: build/server.inc $(HEADERS)
build/server-main.o build/server-pool.o: build/stamp
build/server-%.o: src/server/%.c $(wildcard src/server/*.h) build/config | build
	$(CC) $(FLAGS) $(INC) -Ibuild -c $< -o $@
build/server-cache.o: src/cache.c build/config | build
	$(CC) $(FLAGS) $(INC) -DCP1_LOCAL_ONLY -c $< -o $@
bin/cp1-server: build/server-main.o build/server-pool.o build/server-worker.o build/server-ipc.o build/server-cache.o | bin
	$(CC) $(CFLAGS) $(LDFLAGS) $(STRIP_UNUSED) $^ -pthread -lm -o $@.tmp
	mv -f $@.tmp $@
lib/libcp1.a: $(OBJECTS) | lib
	$(AR) rcs $@.new $(OBJECTS)
	mv $@.new $@
bin/cp1-compile: build/cli.o
# The short command follows the atomically replaced compiler.
bin/cp1: bin/cp1-compile
	ln -sf cp1-compile $@
bin/cp1-parse: build/parse-cli.o
bin/cp1-meta: build/meta-cli.o
bin/cm1: build/cm1-cli.o
bin/cp1-reuse: build/reuse.o
# Keep the last working tools available to projects building in parallel.
$(TOOLS): lib/libcp1.a | bin
	$(CC) $(CFLAGS) $(LDFLAGS) $(STRIP_UNUSED) $(filter %.o,$^) lib/libcp1.a -pthread -lm -ldl -o $@.tmp
	mv -f $@.tmp $@
# Rebuild bitcode when the compiler, flags or default header location change.
.PHONY: FORCE
build/config: FORCE | build
	@printf '%s\n' '$(CC)' '$(FLAGS)' '$(LDFLAGS) $(STRIP_UNUSED)' '$(CURDIR)' > $@.new
	@cmp -s $@.new $@ || mv $@.new $@
$(OBJECTS) $(SEED) build/cli.o $(DRIVERS) build/lemon: build/config

# Keep disk-cache and bootstrap checks independent of any user daemon.
test native-test cp1-self-test self-test: export CP1_SERVER = 0
server-test: all
	python3 tests/server.py
test: server-test
	python3 tests/test.py
	$(MAKE) native-test
	$(MAKE) cp1-self-test
native-test: all
	python3 tests/system_headers.py
	python3 tests/native.py
# This test consumes an existing seed. Only the ordinary optimized build
# above owns bin/cm1. Test generations live in a temporary directory.
cm1-self-test:
	python3 tests/cm1_self.py --seed "$(CM1_SEED)" --snapshot "$(CM1_SNAPSHOT)"
build/self-runtime: | build
	mkdir -p $@
build/self-runtime/%.o: vendor/quickjs/%.c $(wildcard vendor/quickjs/*.h) build/config | build/self-runtime
	$(CC) $(SELF_FLAGS) $(JS) -Wno-implicit-const-int-float-conversion -c $< -o $@
build/self-runtime/js.o: src/js.c cp1.h vendor/quickjs/quickjs.h build/config | build/self-runtime
	$(CC) $(SELF_FLAGS) $(JS) -c $< -o $@
build/self-runtime/cache.o build/self-runtime/vm.o: build/self-runtime/%.o: src/%.c $(HEADERS) runtime/cm1.h runtime/cm1.c build/config | build/self-runtime
	$(CC) $(SELF_FLAGS) $(INC) -DCP1_LOCAL_ONLY -c $< -o $@
cp1-self-test: $(SELF_RUNTIME)
	python3 tests/cp1_self.py --cm1 "$(CM1_SEED)" --runtime $(SELF_RUNTIME)
self-test: all
	cp bin/cp1-compile build/self-seed
	$(MAKE) -W build/self-seed BOOTSTRAP=build/self-seed test
update-bootstrap: self-test
	mkdir -p bootstrap/cm1 bootstrap/cp1
	for file in $(SNAPSHOT); do install -m 644 "build/$$file" "bootstrap/$$file" || exit 1; done

check-bootstrap: build/stamp
	for file in $(SNAPSHOT); do cmp "build/$$file" "bootstrap/$$file" || exit 1; done
isolated-test:
	python3 tools/isolated.py

.PHONY: coverage
coverage:
	python3 tools/coverage.py

# Use the same freshly generated parser and build checksum as the POSIX tools.
# On Windows, build_windows.py can also consume bootstrap/ directly.
ZIG ?= zig
WINDOWS_ARCH ?= x64
.PHONY: windows-server
windows-server: build/stamp
	python3 src/server/build_windows.py --cc "$(ZIG)" --arch "$(WINDOWS_ARCH)" --source build

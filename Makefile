.SUFFIXES:
CC ?= cc
CFLAGS ?= -O3 -flto
BASE = -std=gnu11 -fno-strict-aliasing -fno-common -Wno-pointer-sign -Wno-incompatible-pointer-types -Wno-incompatible-pointer-types-discards-qualifiers
FLAGS = $(CFLAGS) $(BASE)
INC = -I. -Isrc -Isrc/syntax -Isrc/cm1 -Ibuild/runtime -DGP_ROOT='"$(CURDIR)"'
CM1 = -Dinput_path=cm1_input_path -Dcurrent_type=cm1_current_type \
     -D_Tlibcp1_Gstdout_buf_data=cm1_stdout_data -D_Tlibcp1_Gstdout_buf_len=cm1_stdout_len \
     -D_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2=cm1_fmt_reserve_id
JS = -D_GNU_SOURCE -DCP1_EMBED -DCONFIG_VERSION=\"2024-04-26\" -Ivendor/quickjs
JSOBJ = $(addprefix build/,js.o quickjs.o quickjs-libc.o dtoa.o libregexp.o libunicode.o cutils.o)
COMMON = $(addprefix build/,runtime.o cache.o vm.o $(notdir $(JSOBJ)))
UNITS = host.o compiler.o parser.o lexer.o cm1.o cm1parse.o
OBJECTS = $(COMMON) $(addprefix build/,$(UNITS))
SEED = $(addprefix build/seed-,$(UNITS) cli.o)
INPUTS = $(wildcard src/*.cp1 src/cp1/*.cp1 src/cm1/*.cp1 src/syntax/*.y src/syntax/*.re include/*/*.cp1)
HEADERS = src/returns.h src/bridge.h src/syntax/diagnostic.h src/syntax/cm1_types.h cp1.h
SNAPSHOT = compiler.inc parser.inc host.c cli.c cm1/frontend.inc \
           cp1/export.h cp1/parser.h cp1/cp1.c cp1/lex.c cm1/export.h cm1/cm1.c cm1/lex.c
BOOTSTRAP ?= build/seed

.PHONY: all cp1-meta test self-test update-bootstrap check-bootstrap isolated-test
all: bin/cp1-compile bin/cp1-parse bin/cp1-meta bin/cm1 bin/cp1-reuse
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
build/$(1)cm1.o: src/cm1/cm1_preprocess.c src/cm1/conditions.h build/runtime.stamp $(HEADERS) $(3)
	$$(CC) $$(FLAGS) $$(INC) -I$(2) $$(CM1) -include src/bridge.h -x c -c $(2)/cm1/frontend.inc -o $$@
build/$(1)host.o build/$(1)cli.o: build/$(1)%.o: cp1.h src/returns.h $(3) | build
	$$(CC) $$(FLAGS) -I. -include stdlib.h -c $(2)/$$*.c -o $$@
endef
$(eval $(call generation,seed-,bootstrap,$(addprefix bootstrap/,$(SNAPSHOT))))
$(eval $(call generation,,build,build/stamp))

build/seed: $(SEED) $(COMMON)
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -pthread -lm -o $@
build/stamp: prepare.py src/returns.py build/lemon vendor/lemon/lempar.c $(INPUTS) $(BOOTSTRAP)
	python3 prepare.py --compiler "$(BOOTSTRAP)"
	touch $@
build/reuse.o: build/stamp cp1.h
	$(CC) $(FLAGS) -I. -c build/reuse.c -o $@
lib/libcp1.a: $(OBJECTS) | lib
	$(AR) rcs $@.new $(OBJECTS)
	mv $@.new $@
# The CLI selects its entry point from argv[0]. Run the LTO link once.
bin/cp1-parse bin/cp1-meta bin/cm1: bin/cp1-compile | bin
	cp $< $@
bin/cp1-compile: build/cli.o lib/libcp1.a | bin
	# Keep the last working compiler available to projects building in parallel.
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -pthread -lm -o $@.tmp
	mv -f $@.tmp $@
bin/cp1-reuse: build/reuse.o lib/libcp1.a | bin
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -pthread -lm -o $@
# Rebuild bitcode when the compiler, flags or default header location change.
.PHONY: FORCE
build/config: FORCE | build
	@printf '%s\n' '$(CC)' '$(FLAGS)' '$(LDFLAGS)' '$(CURDIR)' > $@.new
	@cmp -s $@.new $@ || mv $@.new $@
$(OBJECTS) $(SEED) build/cli.o build/reuse.o build/lemon: build/config

test: all
	python3 tests/test.py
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

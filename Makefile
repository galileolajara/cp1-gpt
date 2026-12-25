CC ?= cc
CFLAGS ?= -O2
FLAGS = $(CFLAGS) -std=gnu11 -fno-strict-aliasing -fno-common -Wno-pointer-sign -Wno-incompatible-pointer-types -Wno-incompatible-pointer-types-discards-qualifiers
INC = -Ibuild -I.. -Isrc
CM = -Ibuild/cm -I../cm1/cm1_types/native -I../cm1 $(INC) -include src/bridge.h \
     -Dinput_path=cm1_input_path -Dcurrent_type=cm1_current_type -Dstdout_then_print_error=cm1_print_error -D_Tlibcp1_Gstdout_buf_data=cm1_stdout_data \
     -D_Tlibcp1_Gstdout_buf_len=cm1_stdout_len -D_Tlibcp1_Tfmt_Ff_reserve_Tid_1_2=cm1_fmt_reserve_id
JS = -D_GNU_SOURCE -DCP1_EMBED -DCONFIG_VERSION=\"2024-04-26\" -I../qjs
OBJS = $(addprefix build/,runtime.o host.o compiler.o parser.o lexer.o cm.o cmparse.o vm.o js.o \
       quickjs.o quickjs-libc.o dtoa.o libregexp.o libunicode.o cutils.o)
GEN = prepare.py $(wildcard src/*.cp1 ../Cp1/*.cp1 ../cm1/*.cp1 ../cm1/*.c ../cm1/*.h ../*.y ../cm1/*.y ../include/*/*.cp1) \
      ../cp1-qjs.c ../meta/cm1-embed.cp1 ../parse.c ../lex-re2c.c ../parser.awk ../export.cp1 ../token.cp1 ../lemon.c ../lempar.c

.PHONY: all test self-test
all: bin/cp1-compile bin/cp1-parse bin/cm1 bin/cp1-reuse
build lib bin:
	mkdir -p $@
build/stamp: $(GEN) | build
	cd build && CC="$(CC)" python3 ../prepare.py
	touch $@
build/%.o: ../qjs/%.c $(wildcard ../qjs/*.h) | build
	$(CC) $(FLAGS) $(JS) -Wno-implicit-const-int-float-conversion -c $< -o $@
build/js.o: build/stamp ../qjs/quickjs.h ../qjs/quickjs-libc.h
	$(CC) $(FLAGS) $(JS) -c build/js.c -o $@
build/cm.o: build/stamp src/bridge.h
	$(CC) $(FLAGS) $(CM) -x c -c build/cm/frontend.inc -o $@
build/cmparse.o: build/stamp src/bridge.h
	$(CC) $(FLAGS) $(CM) -x c -c build/cm/parser.inc -o $@
build/lexer.o: build/stamp src/bridge.h
	$(CC) $(FLAGS) $(INC) -include src/bridge.h -x c -c build/cp1_lexer.inc -o $@
build/compiler.o build/parser.o build/vm.o build/runtime.o: build/%.o: src/%.c src/bridge.h build/stamp cp1.h
	$(CC) $(FLAGS) $(INC) -DGP_ROOT='"$(abspath ..)"' -c $< -o $@
build/host.o build/reuse.o build/cli.o: build/%.o: build/stamp
	$(CC) $(FLAGS) -I. -include stdlib.h -c build/$*.c -o $@
lib/libcp1.a: $(OBJS) | lib
	$(AR) rcs $@.new $(OBJS)
	mv $@.new $@
bin/cp1-compile bin/cp1-parse bin/cm1: build/cli.o lib/libcp1.a | bin
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -pthread -lm -o $@
bin/cp1-reuse: build/reuse.o lib/libcp1.a | bin
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -pthread -lm -o $@
test: all
	python3 tests/test.py
self-test: all
	$(MAKE) -B BOOTSTRAP="$(abspath bin/cp1-compile)" test

CC=emcc

all: graphics.wasm

graphics.wasm: graphics.c
	$(CC) graphics.c -s EXPORTED_FUNCTIONS="['_generate_gradient', '_get_buffer_pointer']" -s ERROR_ON_UNDEFINED_SYMBOLS=0 --no-entry -o graphics.wasm

clean:
	rm -f graphics.wasm

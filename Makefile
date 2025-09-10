CC=gcc
CFLAGS=-O2 -Wall -Wextra -std=c11

BIN=app

build:
	@echo "Build sample (no-op). Use 'make run FILE=path/to/source.c'."

run:
	@if [ -z "$(FILE)" ]; then echo "Usage: make run FILE=chapters/.../src/file.c"; exit 1; fi; \
	$(CC) $(CFLAGS) "$(FILE)" -o $(BIN) && ./$(BIN)

clean:
	rm -f $(BIN)

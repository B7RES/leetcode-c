CC=gcc
CFLAGS=-Wall -Werror -g

PROBLEMS=$(wildcard problems/*/*.c)
PROBLEM_NAMES=$(basename $(notdir $(PROBLEMS)))
PROBLEM_BINS=$(addprefix bin/,$(PROBLEM_NAMES))

all: $(PROBLEM_BINS) $(TEST_BINS)

bin/%: problems/*/%.c
	@mkdir -p bin
	@$(CC) $(CFLAGS) -Iinclude -o $@ $<

clean:
	@rm -rf main *.o bin
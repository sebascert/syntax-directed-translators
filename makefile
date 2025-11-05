args ?=

# targets
target  := clab

# dirs
src_dir     := src
include_dir := include
lib_dir     := lib
build_dir   := build

# sources and headers
sources     := $(shell find $(src_dir) -name '*.c')
headers     := $(shell find $(include_dir) -name '*.h')

# objects
objs        := $(sources:.c=.o)

# compiler setup
CC          := gcc
CSTD        := c99
CFLAGS      := -Wall -Wextra -std=$(CSTD) -I$(include_dir) -I$(lib_dir)
CFLAGS      += -g

CLANGDB   := compile_commands.json

MAKEFLAGS += --no-print-directory

# target rules
all: $(target)

run: $(target)
	@echo "./$(build_dir)/$(target) $(args)"
	@./$(build_dir)/$(target) $(args)

$(target): $(build_dir)/$(target)

.PHONY: all run $(target)

# utils rules
format:
	@clang-format -i $(headers) $(sources)

lint: $(CLANGDB)
	@clang-tidy $(headers) $(sources) -p .

clangdb: clean-clangdb
	@$(MAKE) $(CLANGDB)

.PHONY: format lint clangdb

# compilation rules
$(build_dir)/$(target): $(objs) | $(build_dir)
	@$(CC) $(CFLAGS) $^ -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(CLANGDB):
	@$(MAKE) clean
	@bear -- $(MAKE) $(objs)

$(build_dir):
	@mkdir -p $(build_dir)

# clean rules
clean:
	@rm -rf $(build_dir)
	@rm -f $(lexyacc_genfiles)
	@find . -name '*.o' -exec rm -f {} +

clean-clangdb:
	@rm -f $(CLANGDB)
	@rm -rf .cache/clangd

clean-all: clean clean-clangdb

.PHONY: clean clean-clangdb clean-all

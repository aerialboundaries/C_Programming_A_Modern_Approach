CC := gcc
CPPFLAGS := -I. -MMD -MP
CFLAGS := -Wall -Wextra -std=c99 -pedantic-errors -g -O0
LDLIBS := -lm

PROGS := $(patsubst %.c, %, $(wildcard *.c))

.PHONY: all clean

all: $(PROGS)

clean:
	$(RM) $(PROGS)

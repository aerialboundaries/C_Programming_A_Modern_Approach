CC := gcc
# CPPFLAGS := -I. -MMD -MP
CFLAGS := -Wall -Wextra -std=c99 -pedantic-errors -g -O0
# LDLIBS := -lm
SRC :=

TARGET := a.out 

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRC)
	@if [ -z "$(SRC)" ]; then \
		echo "Error: Specify SRC, e.g. make SRC=ex-17-11r.c" >&2; \
		exit 1; \
	fi
	$(CC) $(CFLAGS) $< -o $@

clean:
	$(RM) $(TARGET) 

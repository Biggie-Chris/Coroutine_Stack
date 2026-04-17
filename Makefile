CC := gcc
CFLAGS := -std=c11 -Wall -Wextra -O0 -g
SRCS := picoro.c test.c
TARGET := test_picoro

.PHONY: all clean
all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $^ -o $@

clean:
	rm -f $(TARGET)

CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -g
TARGET = guessing-number
SRCS = main.c

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $@

clean:
	rm -f $(TARGET)

CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -O2 -g
TARGET = guessing-number
SRCS_ZH = main.c
SRCS_EN = main-en.c

.PHONY: zh-ver en-ver clean

zh-ver:
	$(CC) $(CFLAGS) $(SRCS_ZH) -o $(TARGET)

en-ver:
	$(CC) $(CFLAGS) $(SRCS_EN) -o $(TARGET)

clean:
	rm -f $(TARGET)


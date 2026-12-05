.PHONY: zh-ver en-ver clean

CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -O2 -g
SOURCES_ZH = main.c
SOURCES_EN = main-en.c
TARGET = guessing-number

zh-ver: $(SOURCES_ZH)
	$(CC) $(CFLAGS) $(SOURCES_ZH) -o $(TARGET)

en-ver: $(SOURCES_EN)
	$(CC) $(CFLAGS) $(SOURCES_EN) -o $(TARGET)

clean:
	rm -f $(TARGET)


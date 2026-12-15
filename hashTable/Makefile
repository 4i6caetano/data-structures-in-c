CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -g

SRC = $(wildcard *.c)
TARGET = programa

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: clean

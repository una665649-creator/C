CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -O2 -Iinclude
SRC = src/main.c src/calc.c
OBJ = $(SRC:.c=.o)
TARGET = bin/app

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJ)
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

run: all
	./$(TARGET)

clean:
	rm -rf bin build $(OBJ)

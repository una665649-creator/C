# C Starter Project

This repository contains a minimal starter C project to help you get going. Below are the essential files and instructions to build and run the project. You can copy the files into your repository as shown, or follow the 'Files to create' section.

## Files to create

- .gitignore
- Makefile
- include/calc.h
- src/calc.c
- src/main.c

## .gitignore

```ignore
# Build outputs
/bin/
/build/
*.o
*.obj
*.exe
*.out

# Editor/IDE
.vscode/
.idea/
*~
```

## Makefile

```makefile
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
```

## include/calc.h

```c
#ifndef CALC_H
#define CALC_H

double add(double a, double b);
double sub(double a, double b);
double mul(double a, double b);
double division(double a, double b);

#endif // CALC_H
```

## src/calc.c

```c
#include "calc.h"

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double division(double a, double b) { return a / b; }
```

## src/main.c

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calc.h"

int main(int argc, char *argv[]) {
    if (argc == 1) {
        printf("Usage: %s <op> <a> <b>\n", argv[0]);
        printf("ops: add sub mul div\n");
        return 0;
    }
    if (argc != 4) {
        fprintf(stderr, "Invalid arguments\n");
        return 1;
    }
    char *op = argv[1];
    double a = atof(argv[2]);
    double b = atof(argv[3]);
    double r = 0.0;

    if (strcmp(op, "add") == 0) r = add(a, b);
    else if (strcmp(op, "sub") == 0) r = sub(a, b);
    else if (strcmp(op, "mul") == 0) r = mul(a, b);
    else if (strcmp(op, "div") == 0) {
        if (b == 0.0) { fprintf(stderr, "Division by zero\n"); return 2; }
        r = division(a, b);
    } else { fprintf(stderr, "Unknown op: %s\n", op); return 3; }

    printf("%g\n", r);
    return 0;
}
```

## Build and Run

Build:

  make

Run (examples):

  make run
  # or
  ./bin/app add 2 3
  ./bin/app mul 4 5
  ./bin/app div 10 2

Clean:

  make clean

---

If you want, I can also create/update the files directly in the repository (Makefile, src/, include/, .gitignore). Reply with 'Yes, create files' to proceed.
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

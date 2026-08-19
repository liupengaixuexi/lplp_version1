#include <stdio.h>
#include "string_utils.h"

void print_banner() {
    printf("========================\n");
    printf("    简易计算器 v1.0\n");
    printf("========================\n");
}

void print_result(char* op, int a, int b, float result) {
    printf("%d %s %d = %.2f\n", a, op, b, result);
}
#include <stdio.h>
#include "math_utils.h"
#include "string_utils.h"

int main() {
    int a = 10, b = 3;
    
    print_banner();
    
    print_result("+", a, b, add(a, b));
    print_result("-", a, b, subtract(a, b));
    print_result("*", a, b, multiply(a, b));
    print_result("/", a, b, divide(a, b));
    printf("lplp");
    return 0;
}
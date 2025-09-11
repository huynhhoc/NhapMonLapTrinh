#include <stdio.h>

#define MAX(a,b) ((a)>(b)?(a):(b))

int main() {
    printf("MAX int: %d\n", MAX(3,7));
    printf("MAX double: %.2f\n", MAX(3.14,2.71));
    printf("MAX char: %c\n", MAX('a','z'));
    return 0;
}

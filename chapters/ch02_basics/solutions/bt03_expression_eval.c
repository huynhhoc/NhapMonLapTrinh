
#include <stdio.h>
#include <math.h>

int main(void) {
    // TODO: Nhập số nguyên x, tính:
    // F(x) = 5x^2 + 6x + 1
    // G(x) = 2x^4 – 5x^2 + 4x + 1
    long long x;
    printf("Nhap x: ");
    scanf("%lld", &x);
    long long fx = 5*x*x + 6*x + 1;
    long long x2 = x*x;
    long long gx = 2*x2*x2 - 5*x2 + 4*x + 1;
    printf("F(x)=%lld\nG(x)=%lld\n", fx, gx);
    return 0;
}

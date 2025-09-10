
#include <stdio.h>

int main(void) {
    // TODO: Nhập n>=1, tính tổng 1..n bằng vòng lặp for.
    long long n; 
    printf("Nhap n: ");
    scanf("%lld", &n);
    if (n < 1) { puts("n phai >= 1"); return 0; }
    long long s = 0;
    for (long long i = 1; i <= n; ++i) s += i;
    printf("Tong 1..%lld = %lld\n", n, s);
    return 0;
}

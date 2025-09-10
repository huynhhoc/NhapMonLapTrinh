
#include <stdio.h>
#include <math.h>
int isPrime(long long n){
    if (n < 2) return 0;
    if (n % 2 == 0) return n == 2;
    for (long long i = 3; i*i <= n; i += 2)
        if (n % i == 0) return 0;
    return 1;
}

int main(void){
    long long n; 
    printf("Nhap n: ");
    scanf("%lld",&n);
    printf(isPrime(n) ? "YES\n" : "NO\n");
    return 0;
}

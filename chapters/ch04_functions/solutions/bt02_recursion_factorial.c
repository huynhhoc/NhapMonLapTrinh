
#include <stdio.h>

long long giaiThua(int n){
    if (n < 0) return 0; // khong dinh nghia
    if (n == 0 || n == 1) return 1;
    return (long long)n * giaiThua(n-1);
}

int main(void){
    int n; 
    printf("Nhap n: ");
    scanf("%d",&n);
    printf("%d! = %lld\n", n, giaiThua(n));
    return 0;
}


#include <stdio.h>
/*
Dãy Collatz:
- Nhập n>0, in số bước để về 1 theo quy tắc: n = n/2 nếu chẵn, 3n+1 nếu lẻ.
- Yêu cầu: dùng while + đếm bước, kiểm tra tràn đơn giản.
*/
int main(void){
    unsigned long long n; 
    if (scanf("%llu",&n)!=1 || n==0){ puts("n>0"); return 0; }
    unsigned long long steps=0;
    while (n!=1){
        if (n%2==0) n/=2;
        else {
            if (n > (18446744073709551615ULL-1)/3) { puts("Overflow"); return 0; }
            n = 3*n + 1;
        }
        steps++;
    }
    printf("%llu\n", steps);
    return 0;
}

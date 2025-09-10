
#include <stdio.h>
/*
Tổ hợp C(n,k) an toàn tràn tương đối:
- Viết hàm ucln, chia rút trong quá trình nhân/chiia để hạn chế tràn 64-bit.
*/
long long ucln(long long a, long long b){ if (a<0) a=-a; if (b<0) b=-b; while (b){ long long r=a%b; a=b; b=r; } return a; }
long long C(long long n, long long k){
    if (k<0 || k>n) return 0;
    if (k>n-k) k=n-k;
    long long num=1, den=1;
    for (long long i=1;i<=k;i++){
        long long a = n-k+i;
        long long b = i;
        long long g1 = ucln(a, den); a/=g1; den/=g1;
        long long g2 = ucln(b, num); b/=g2; num/=g2;
        num *= a; den *= b;
    }
    return num/den;
}
int main(void){ long long n,k; if (scanf("%lld%lld",&n,&k)!=2) return 0; printf("%lld\n", C(n,k)); return 0; }

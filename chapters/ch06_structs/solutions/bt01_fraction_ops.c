
#include <stdio.h>

typedef struct {
    long long tu, mau;
} PhanSo;

long long llabsll(long long x){ return x<0?-x:x; }
long long gcdll(long long a, long long b){
    if (a<0) a=-a; if (b<0) b=-b;
    while (b){ long long r=a%b; a=b; b=r; }
    return a? a:1;
}
void toiGian(PhanSo *p){
    if (p->mau < 0){ p->mau = -p->mau; p->tu = -p->tu; }
    long long g = gcdll(p->tu, p->mau);
    p->tu/=g; p->mau/=g;
}

PhanSo cong(PhanSo a, PhanSo b){
    PhanSo r = {a.tu*b.mau + b.tu*a.mau, a.mau*b.mau}; toiGian(&r); return r;
}
PhanSo tru(PhanSo a, PhanSo b){
    PhanSo r = {a.tu*b.mau - b.tu*a.mau, a.mau*b.mau}; toiGian(&r); return r;
}
PhanSo nhan(PhanSo a, PhanSo b){
    PhanSo r = {a.tu*b.tu, a.mau*b.mau}; toiGian(&r); return r;
}
PhanSo chia(PhanSo a, PhanSo b){
    PhanSo r = {a.tu*b.mau, a.mau*b.tu}; toiGian(&r); return r;
}

int main(void){
    PhanSo a,b;
    printf("Nhap a (tu mau): "); scanf("%lld %lld",&a.tu,&a.mau);
    printf("Nhap b (tu mau): "); scanf("%lld %lld",&b.tu,&b.mau);
    if (a.mau==0 || b.mau==0){ puts("Mau phai khac 0!"); return 0; }
    toiGian(&a); toiGian(&b);
    PhanSo s = cong(a,b), h = tru(a,b), t = nhan(a,b), c = chia(a,b);
    printf("a + b = %lld/%lld\n", s.tu, s.mau);
    printf("a - b = %lld/%lld\n", h.tu, h.mau);
    printf("a * b = %lld/%lld\n", t.tu, t.mau);
    printf("a / b = %lld/%lld\n", c.tu, c.mau);
    return 0;
}

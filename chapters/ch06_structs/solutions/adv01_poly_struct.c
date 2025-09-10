
#include <stdio.h>
/*
Struct đa thức: P(x)=a0 + a1 x + ... + an x^n
- Nhập n<=20 và mảng hệ số ai (double).
- Viết hàm eval(P,x) và derivate(P) trả về đạo hàm P'.
*/
typedef struct { int n; double a[21]; } Poly;
double eval(const Poly *p, double x){
    double s=0, pow=1;
    for (int i=0;i<=p->n;i++){ s += p->a[i]*pow; pow*=x; }
    return s;
}
Poly derivative(const Poly *p){
    Poly r={ .n = p->n>0 ? p->n-1 : 0 };
    if (p->n==0){ r.a[0]=0; return r; }
    for (int i=1;i<=p->n;i++) r.a[i-1] = p->a[i]*i;
    return r;
}
int main(void){
    Poly p; scanf("%d",&p.n); for (int i=0;i<=p.n;i++) scanf("%lf",&p.a[i]);
    double x; scanf("%lf",&x);
    Poly d = derivative(&p);
    printf("P(x)=%.6f\n", eval(&p,x));
    printf("P'(x)= "); for (int i=0;i<=d.n;i++) printf("%.2f%s", d.a[i], i<d.n? " ":"\n");
    return 0;
}

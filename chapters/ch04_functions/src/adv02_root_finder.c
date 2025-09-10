
#include <stdio.h>
/*
Viết hàm tìm nghiệm gần đúng của f(x)=0 trên [L,R] bằng chia đôi (bisection).
- f(x)=x^3 - 7x + 1. Điều kiện: f(L)*f(R) <= 0.
- Trả về nghiệm với sai số < 1e-6.
*/
double f(double x){ return x*x*x - 7*x + 1; }
double bisection(double L, double R){
    for (int it=0; it<200; ++it){
        double M = (L+R)/2.0;
        double fm = f(M);
        if (fm==0) return M;
        if (f(L)*fm <= 0) R = M; else L = M;
        if (R-L < 1e-6) return (L+R)/2.0;
    }
    return (L+R)/2.0;
}
int main(void){ double L,R; if (scanf("%lf%lf",&L,&R)!=2) return 0; printf("%.6f\n", bisection(L,R)); return 0; }

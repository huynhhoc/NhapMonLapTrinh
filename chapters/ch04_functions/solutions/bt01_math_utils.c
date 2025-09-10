
#include <stdio.h>

int tong2songuyen(int a, int b) { return a + b; }

int ucln(int a, int b) {
    // Euclid
    if (a < 0) a = -a; if (b < 0) b = -b;
    while (b != 0) { int r = a % b; a = b; b = r; }
    return a;
}
int bcnn(int a, int b) {
    if (a==0 || b==0) return 0;
    int g = ucln(a,b);
    return (a/g)*b;
}

int main(void) {
    int a,b; 
    printf("Nhap a b: "); 
    scanf("%d %d",&a,&b);
    printf("Tong = %d\n", tong2songuyen(a,b));
    printf("UCLN = %d\n", ucln(a,b));
    printf("BCNN = %d\n", bcnn(a,b));
    return 0;
}

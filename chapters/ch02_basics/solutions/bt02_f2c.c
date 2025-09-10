
#include <stdio.h>

int main(void) {
    // TODO: Đổi F -> C theo công thức C = 5.0/9 * (F - 32).
    double F;
    printf("Nhap do F: ");
    scanf("%lf", &F);
    double C = 5.0/9.0 * (F - 32.0);
    printf("Do C: %.2f\n", C);
    return 0;
}

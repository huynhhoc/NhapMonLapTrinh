
#include <stdio.h>

int main(void) {
    // TODO: Nhập chiều dài d và rộng r (số thực) của hình chữ nhật.
    // Xuất chu vi (2*(d+r)) và diện tích (d*r) với 2 chữ số sau dấu phẩy.
    double d, r;
    printf("Nhap chieu dai va chieu rong: ");
    if (scanf("%lf %lf", &d, &r) != 2) return 0;
    double cv = 2*(d+r);
    double dt = d*r;
    printf("Chu vi: %.2f\nDien tich: %.2f\n", cv, dt);
    return 0;
}

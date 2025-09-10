
#include <stdio.h>

int main(void) {
    // TODO: Nhập tháng (1..12) và năm (>0). In số ngày của tháng.
    // Quy ước năm nhuận: (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)
    int m, y;
    printf("Nhap thang va nam: ");
    if (scanf("%d %d", &m, &y) != 2) return 0;
    int days;
    if (m < 1 || m > 12 || y <= 0) { puts("Du lieu khong hop le!"); return 0; }
    if (m==1||m==3||m==5||m==7||m==8||m==10||m==12) days = 31;
    else if (m==4||m==6||m==9||m==11) days = 30;
    else {
        int leap = (y%400==0) || (y%4==0 && y%100!=0);
        days = leap ? 29 : 28;
    }
    printf("So ngay: %d\n", days);
    return 0;
}

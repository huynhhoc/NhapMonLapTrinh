
#include <stdio.h>
/*
Menu lặp:
- Lặp cho đến khi người dùng chọn 0.
- Tính cộng/trừ/nhân/chia 2 số thực (chia kiểm tra mẫu).
*/
int main(void){
    int ch; double a,b;
    do{
        printf("1.Cong 2.Tru 3.Nhan 4.Chia 0.Thoat\nChon: ");
        if (scanf("%d",&ch)!=1) return 0;
        if (ch==0) break;
        printf("Nhap a b: "); if (scanf("%lf %lf",&a,&b)!=2) return 0;
        if (ch==1) printf("%.6f\n", a+b);
        else if (ch==2) printf("%.6f\n", a-b);
        else if (ch==3) printf("%.6f\n", a*b);
        else if (ch==4){ if (b==0) puts("Khong chia duoc!"); else printf("%.6f\n", a/b); }
        else puts("Lua chon khong hop le!");
    } while (1);
    return 0;
}

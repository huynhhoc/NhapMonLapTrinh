
#include <stdio.h>
/*
Thao tác bit cơ bản (tham khảo K&R Ch.2):
- Nhập n (0..31), in giá trị 1<<n ở dạng thập phân và nhị phân 32-bit.
- Không dùng mảng, chỉ dùng bitwise & dịch bit.
*/
int main(void){
    int n; if (scanf("%d",&n)!=1 || n<0 || n>31){ puts("n invalid"); return 0; }
    unsigned int v = 1u << n;
    printf("Dec=%u\nBin=", v);
    for (int i=31;i>=0;--i){
        putchar( (v>>i)&1 ? '1':'0' );
        if (i%4==0 && i) putchar(' ');
    }
    putchar('\n');
    return 0;
}

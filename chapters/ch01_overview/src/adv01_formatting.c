
#include <stdio.h>
/*
Yêu cầu nâng cao (định dạng & escape):
- In khung thông tin theo mẫu (dùng \t, \n, \", \\) không dùng nhiều printf rời rạc.
- Input: tên và năm sinh.
- Output ví dụ:
+--------------------+
| Ten: "Nguyen An"  |
| Nam sinh: 2004    |
+--------------------+
*/
int main(void){
    char name[64];
    int year;
    printf("Nhap ten: ");
    fgets(name, sizeof(name), stdin);
    size_t len = 0; while (name[len] && name[len] != '\n') len++; if (name[len]=='\n') name[len]=0;
    printf("Nhap nam sinh: "); scanf("%d",&year);
    printf("+--------------------+\n");
    printf("| Ten: \\\"%s\\\"%*s|\n", name, (int)(6 + (int)(12 - (int)len) < 0 ? 0 : (12 - (int)len)), ""); // căn đơn giản
    printf("| Nam sinh: %-8d|\n", year);
    printf("+--------------------+\n");
    return 0;
}

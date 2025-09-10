
#include <stdio.h>
#include <string.h>
/*
Quản lý hồ sơ: sắp xếp nhiều tiêu chí.
- Struct SinhVien{ MSSV, hoTen, GPA(double) }
- Sắp xếp tăng theo hoTen, nếu trùng thì GPA giảm dần, nếu vẫn trùng thì MSSV tăng.
*/
typedef struct{
    char MSSV[16];
    char hoTen[64];
    double GPA;
} SinhVien;
void swap(SinhVien *a, SinhVien *b){ SinhVien t=*a;*a=*b;*b=t; }
int cmp(const SinhVien *x, const SinhVien *y){
    int t = strcmp(x->hoTen, y->hoTen);
    if (t<0) return -1; if (t>0) return 1;
    if (x->GPA > y->GPA) return -1;
    if (x->GPA < y->GPA) return 1;
    return strcmp(x->MSSV, y->MSSV);
}
int main(void){
    int n; scanf("%d",&n);
    SinhVien a[200];
    for (int i=0;i<n;i++){
        scanf("%15s", a[i].MSSV);
        getchar();
        fgets(a[i].hoTen, sizeof(a[i].hoTen), stdin);
        size_t len=strlen(a[i].hoTen); if (len && a[i].hoTen[len-1]=='\n') a[i].hoTen[len-1]=0;
        scanf("%lf", &a[i].GPA);
    }
    for (int i=0;i<n;i++) for (int j=i+1;j<n;j++) if (cmp(&a[i], &a[j])>0) swap(&a[i], &a[j]);
    for (int i=0;i<n;i++) printf("%s | %s | %.2f\n", a[i].MSSV, a[i].hoTen, a[i].GPA);
    return 0;
}

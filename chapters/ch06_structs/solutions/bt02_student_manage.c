
#include <stdio.h>
#include <string.h>

typedef struct {
    char MSSV[11];
    char hoTen[31];
    int soLanVang;
} SinhVien;

void nhap(SinhVien *sv){
    printf("MSSV (toi da 10 ky tu): ");
    scanf("%10s", sv->MSSV);
    getchar(); // consume leftover newline
    printf("Ho ten (toi da 30 ky tu): ");
    fgets(sv->hoTen, sizeof(sv->hoTen), stdin);
    size_t len = strlen(sv->hoTen);
    if (len && sv->hoTen[len-1]=='\n') sv->hoTen[len-1]=0;
    printf("So lan vang: ");
    scanf("%d",&sv->soLanVang);
}

void xuatDongTieuDe(void){
    printf("%-4s %-10s %-30s %s\n", "STT","MSSV","Ho va ten","SoLanVang");
}
void xuat(const SinhVien *sv, int idx){
    printf("%-4d %-10s %-30s %d\n", idx, sv->MSSV, sv->hoTen, sv->soLanVang);
}

int findByMSSV(SinhVien ds[], int n, const char *x){
    for (int i=0;i<n;i++) if (strcmp(ds[i].MSSV, x)==0) return i;
    return -1;
}

void swap(SinhVien *a, SinhVien *b){ SinhVien t=*a; *a=*b; *b=t; }

void sortByNameDesc(SinhVien ds[], int n){
    for (int i=0;i<n;i++)
        for (int j=i+1;j<n;j++)
            if (strcmp(ds[i].hoTen, ds[j].hoTen) < 0)
                swap(&ds[i], &ds[j]);
}

int main(void){
    SinhVien ds[100];
    int n=0;
    while (1){
        int ch;
        printf("\n1.Them  2.Danh sach  3.Tim MSSV  4.Sap xep ten giam  0.Thoat\nChon: ");
        if (scanf("%d", &ch)!=1) break;
        if (ch==0) break;
        if (ch==1){
            if (n>=100){ puts("Day!"); continue; }
            nhap(&ds[n++]);
        } else if (ch==2){
            xuatDongTieuDe();
            for (int i=0;i<n;i++) xuat(&ds[i], i);
        } else if (ch==3){
            char x[11]; printf("Nhap MSSV can tim: "); scanf("%10s", x);
            int pos = findByMSSV(ds, n, x);
            if (pos==-1) puts("Khong tim thay!");
            else { xuatDongTieuDe(); xuat(&ds[pos], pos); }
        } else if (ch==4){
            sortByNameDesc(ds, n);
            puts("Da sap xep giam dan theo ho ten.");
        } else {
            puts("Khong hop le!");
        }
    }
    return 0;
}

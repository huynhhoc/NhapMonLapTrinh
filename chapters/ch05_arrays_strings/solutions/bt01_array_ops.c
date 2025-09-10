
#include <stdio.h>

void nhapMang(int a[], int *n){
    printf("Nhap so phan tu n: ");
    scanf("%d", n);
    for (int i=0;i<*n;i++){
        printf("a[%d]=", i);
        scanf("%d",&a[i]);
    }
}
void xuatMang(int a[], int n){
    for (int i=0;i<n;i++) printf("%d ", a[i]);
    puts("");
}
int maxArr(int a[], int n){
    int m = a[0];
    for (int i=1;i<n;i++) if (a[i] > m) m = a[i];
    return m;
}
void bubbleSortAsc(int a[], int n){
    for (int i=0;i<n-1;i++)
        for (int j=n-1;j>i;j--)
            if (a[j] < a[j-1]) {
                int t=a[j]; a[j]=a[j-1]; a[j-1]=t;
            }
}
int main(void){
    int a[100], n;
    nhapMang(a,&n);
    printf("Mang vua nhap: "); xuatMang(a,n);
    printf("Max = %d\n", maxArr(a,n));
    bubbleSortAsc(a,n);
    printf("Sau sap xep tang: "); xuatMang(a,n);
    return 0;
}

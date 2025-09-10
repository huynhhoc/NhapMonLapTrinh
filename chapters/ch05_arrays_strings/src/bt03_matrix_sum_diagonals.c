
#include <stdio.h>

int main(void){
    int n; 
    printf("Nhap cap ma tran vuong n: ");
    scanf("%d",&n);
    int a[50][50];
    for (int i=0;i<n;i++)
        for (int j=0;j<n;j++){
            printf("a[%d][%d]=", i,j);
            scanf("%d",&a[i][j]);
        }
    long long mainDiag=0, secondaryDiag=0;
    for (int i=0;i<n;i++){
        mainDiag += a[i][i];
        secondaryDiag += a[i][n-1-i];
    }
    printf("Tong duong cheo chinh: %lld\n", mainDiag);
    printf("Tong duong cheo phu: %lld\n", secondaryDiag);
    return 0;
}

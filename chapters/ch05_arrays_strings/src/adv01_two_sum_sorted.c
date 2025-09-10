
#include <stdio.h>
/*
Hai con trỏ (two-pointers) với mảng đã sắp xếp:
- Nhập n và mảng tăng dần, nhập S.
- In "YES" nếu tồn tại i<j sao cho a[i]+a[j]=S; ngược lại "NO".
*/
int main(void){
    int n; if (scanf("%d",&n)!=1 || n<=0 || n>100000) return 0;
    int a[100000];
    for (int i=0;i<n;i++) scanf("%d",&a[i]);
    int S; scanf("%d",&S);
    int i=0, j=n-1;
    while (i<j){
        long long t = (long long)a[i] + a[j];
        if (t==S) return puts("YES"),0;
        if (t<S) i++; else j--;
    }
    puts("NO"); return 0;
}

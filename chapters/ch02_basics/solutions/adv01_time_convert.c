
#include <stdio.h>
/*
Chuyển đổi thời gian:
- Nhập số giây (long long >=0), đổi ra: dd:hh:mm:ss
- Không dùng thư viện ngoài.
*/
int main(void){
    long long s; 
    if (scanf("%lld",&s)!=1 || s<0){ puts("Input invalid"); return 0; }
    long long dd = s/86400; s%=86400;
    long long hh = s/3600;  s%=3600;
    long long mm = s/60;    s%=60;
    printf("%02lld:%02lld:%02lld:%02lld\n", dd, hh, mm, s);
    return 0;
}

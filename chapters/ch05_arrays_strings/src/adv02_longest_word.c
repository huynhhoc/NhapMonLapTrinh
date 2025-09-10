
#include <stdio.h>
#include <string.h>
/*
Chuỗi: tìm từ dài nhất trong dòng (phân tách bởi khoảng trắng).
- Không dùng strtok; tự duyệt.
*/
int main(void){
    char s[1005];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    int bestL=0, bestStart=0, cur=0, i=0;
    while (1){
        if (s[i] && s[i]!=' ' && s[i]!='\n' && s[i]!='\t') cur++;
        else {
            if (cur>bestL){ bestL=cur; bestStart=i-cur; }
            cur=0;
            if (!s[i]) break;
        }
        i++;
    }
    printf("%.*s\n", bestL, s+bestStart);
    return 0;
}

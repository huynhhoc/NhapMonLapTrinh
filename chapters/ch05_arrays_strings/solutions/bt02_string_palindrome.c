
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindrome(const char *s){
    int i=0, j=strlen(s)-1;
    while (i<j){
        while (i<j && isspace((unsigned char)s[i])) i++;
        while (i<j && isspace((unsigned char)s[j])) j--;
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j])) return 0;
        i++; j--;
    }
    return 1;
}

int main(void){
    char s[256];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    // loai '\n'
    size_t len = strlen(s); if (len && s[len-1]=='\n') s[len-1]=0;
    printf(isPalindrome(s) ? "Doi xung\n" : "Khong doi xung\n");
    return 0;
}

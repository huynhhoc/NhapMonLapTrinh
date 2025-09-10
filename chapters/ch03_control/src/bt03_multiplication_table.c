
#include <stdio.h>

int main(void) {
    // TODO: In bang cuu chuong 1..9 (2 chieu).
    for (int i = 1; i <= 9; ++i) {
        printf("Bang %d:\n", i);
        for (int j = 1; j <= 9; ++j) {
            printf("%d x %d = %2d\n", i, j, i*j);
        }
        puts("");
    }
    return 0;
}

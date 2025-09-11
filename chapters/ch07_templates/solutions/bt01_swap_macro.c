#include <stdio.h>

#define SWAP(a,b,type) { type tmp=a; a=b; b=tmp; }

int main() {
    int x=5,y=10;
    SWAP(x,y,int);
    printf("x=%d, y=%d\n", x,y);

    float a=1.5f, b=3.2f;
    SWAP(a,b,float);
    printf("a=%.2f, b=%.2f\n", a,b);
    return 0;
}

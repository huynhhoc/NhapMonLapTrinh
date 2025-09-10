
#include <stdio.h>
/*
Mô phỏng "echo" đơn giản không cần chuỗi: đọc từng ký tự đến EOF và in ra.
Gợi ý: getchar/putchar (chương 7 K&R), rèn luyện luồng I/O cơ bản.
*/
int main(void){
    int c;
    while ( (c = getchar()) != EOF ) putchar(c);
    return 0;
}

# Chương 5 – Mảng, Chuỗi (và con trỏ cơ bản)

## Tóm tắt nhanh
- Mảng 1D/2D, truyền mảng vào hàm, sắp xếp, tìm kiếm.
- Chuỗi C kết thúc bằng `\0`; thao tác với `<string.h>`.
- Con trỏ cơ bản: địa chỉ ô nhớ, duyệt mảng bằng con trỏ, truyền “tham chiếu” qua con trỏ.

## 📝 Ghi chú
- Luôn cấp đủ dung lượng **+1** cho `\0` khi đọc chuỗi.
- Truyền mảng vào hàm thực chất là truyền **địa chỉ phần tử đầu** (con trỏ); luôn truyền **kèm kích thước** `n` để tránh tràn.
- Chỉ số mảng hợp lệ `0..n-1`; tránh lỗi **out-of-bounds**.
- Với bài lớn: cân nhắc thuật toán tuyến tính `O(n)`/`O(n log n)` thay vì `O(n^2)` không cần thiết.

---

## 💡 Tư duy lập trình
- Mảng giúp lưu **nhiều giá trị cùng kiểu** trên **vùng nhớ liên tiếp** → duyệt tuần tự cực nhanh (locality).
- Các mẫu tư duy thường gặp với mảng & chuỗi:
  - **Duyệt & tích lũy**: tổng, đếm, min/max, kiểm tra điều kiện.
  - **Hai con trỏ (two-pointers)**: tìm cặp thoả điều kiện trên mảng đã sắp xếp (xem `adv01_two_sum_sorted.c`).
  - **Tiền tố (prefix sums)**: tính nhanh tổng đoạn (giới thiệu nhẹ để kích thích tò mò).
- Với chuỗi: hãy coi đó là **mảng `char` kết thúc bằng `\0`**; mọi thao tác đều dựa trên quy ước này.
- Với con trỏ: hãy hiểu rằng chúng chính là “cánh cửa” để làm việc trực tiếp với vùng nhớ.

---

## 📚 Thư viện chuẩn & ví dụ
- `<stdio.h>`: I/O cho mảng & chuỗi (`printf`, `scanf`, `fgets`).
- `<string.h>`: thao tác chuỗi (`strlen`, `strcpy`, `strcmp`, **cẩn trọng** với `strcat/strcpy`).
- `<ctype.h>`: kiểm tra/chuẩn hoá ký tự (`tolower`, `isalpha`, `isspace`).
- `<stdlib.h>`: cấp phát động (`malloc`, `free`), sắp xếp nhanh `qsort`.

### Ví dụ 1 – Tổng, trung bình, min/max của mảng
```c
#include <stdio.h>
#include <limits.h>

void stats(const int *a, size_t n, long long *sum, double *avg, int *mn, int *mx){
    *sum = 0; *mn = INT_MAX; *mx = INT_MIN;
    for (size_t i=0;i<n;i++){
        *sum += a[i];
        if (a[i] < *mn) *mn = a[i];
        if (a[i] > *mx) *mx = a[i];
    }
    *avg = n? (double)(*sum)/n : 0.0;
}
```

### Ví dụ 2 – Duyệt chuỗi, chuẩn hoá chữ thường và loại khoảng trắng thừa
```c
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void normalize(char *s){
    int w=0, inSpace=1;
    for (int r=0; s[r]; r++){
        char c = s[r];
        if (isspace((unsigned char)c)){
            if (!inSpace){ s[w++]=' '; inSpace=1; }
        } else {
            s[w++] = (char)tolower((unsigned char)c);
            inSpace=0;
        }
    }
    if (w>0 && s[w-1]==' ') w--;
    s[w]='\0';
}
```

### Ví dụ 3 – `qsort` sắp xếp mảng số nguyên
```c
#include <stdlib.h>

int cmpInt(const void *a, const void *b){
    int x = *(const int*)a, y = *(const int*)b;
    return (x>y) - (x<y);
}
// qsort(a, n, sizeof(int), cmpInt);
```

### Ví dụ 4 – Hai con trỏ (two-pointers) trên mảng tăng
```c
int twoSumSorted(const int *a, int n, int S){
    int i=0, j=n-1;
    while (i<j){
        long long t = (long long)a[i] + a[j];
        if (t==S) return 1;
        if (t<S) i++; else j--;
    }
    return 0;
}
```

---

## 🤖 Mảng & Machine Learning: tính loss (sai số) từ dữ liệu
Trong ML, **loss** đo mô hình dự đoán **sai lệch** so với giá trị thật. Với dữ liệu 1D, hãy coi `y_true[]` và `y_pred[]` là hai **mảng số thực**:

### Mean Squared Error (MSE)
\[
\text{MSE} = \frac{1}{n}\sum_{i=1}^n (y_i - \hat{y}_i)^2
\]

```c
#include <math.h>

double mse(const double *y, const double *yhat, size_t n){
    if (!n) return 0.0;
    double s=0;
    for (size_t i=0;i<n;i++){
        double e = y[i] - yhat[i];
        s += e*e;
    }
    return s/n;
}
```

### Mean Absolute Error (MAE)
```c
#include <math.h>

double mae(const double *y, const double *yhat, size_t n){
    if (!n) return 0.0;
    double s=0;
    for (size_t i=0;i<n;i++){
        double e = y[i] - yhat[i];
        s += fabs(e);
    }
    return s/n;
}
```

### Ví dụ dùng thử
```c
#include <stdio.h>
int main(){
    double y_true[] = {3.0, -1.0, 2.0, 7.0, 0.0};
    double y_pred[] = {2.5, -0.5, 2.1, 6.0, 0.4};
    size_t n = sizeof(y_true)/sizeof(y_true[0]);
    printf("MSE = %.4f\n", mse(y_true, y_pred, n));
    printf("MAE = %.4f\n", mae(y_true, y_pred, n));
    return 0;
}
```

> Khi `MSE` hoặc `MAE` đủ nhỏ (dưới ngưỡng), có thể **dừng vòng lặp huấn luyện** (liên hệ Chương 3).  
> Nâng cao: thử thêm **MAPE** và so sánh độ nhạy.

---

## 🧠 Bộ nhớ & con trỏ: Stack vs Heap
- **Biến thường (local)**: cấp phát trên **stack**. Khi hàm kết thúc → tự động thu hồi.  
- **Biến toàn cục/static**: cấp phát trong **data segment**, tồn tại suốt vòng đời chương trình.  
- **Cấp phát động (`malloc/calloc/realloc`)**: vùng nhớ trên **heap**, cần `free()` thủ công.  
- **Ai thu hồi?**  
  - Stack/data: runtime tự thu hồi.  
  - Heap: lập trình viên phải thu hồi.

### Ví dụ minh họa
```c
#include <stdio.h>
#include <stdlib.h>

int main(){
    int x = 10;                     // stack
    int *p = malloc(5 * sizeof(int)); // heap
    for(int i=0;i<5;i++) p[i]=i*i;
    printf("x=%d, p[2]=%d\n", x, p[2]);
    free(p); // giải phóng
    return 0;
}
```
> Nếu quên `free(p)` → rò rỉ bộ nhớ.

### Sơ đồ trực quan bộ nhớ
```
+-------------------+
|   Code segment    |  (mã lệnh biên dịch, nạp từ ổ cứng vào RAM)
+-------------------+
|   Data segment    |  (biến toàn cục, static → RAM)
+-------------------+
|       Heap        |  (malloc/calloc → RAM, quản lý bởi lập trình viên)
|       ...         |
v       ...         v
+-------------------+
|       Stack       |  (biến cục bộ, tham số hàm → RAM)
|       ...         |
^       ...         ^
+-------------------+
```

### RAM, ROM và ổ cứng – dễ nhầm lẫn
- Tất cả **Code, Data, Heap, Stack** trong sơ đồ đều nằm ở **RAM** khi chương trình chạy.  
- **Ổ cứng (HDD/SSD)**: chỉ là nơi lưu trữ chương trình. Khi chạy, hệ điều hành nạp nó vào RAM.  
- **ROM**: bộ nhớ chỉ đọc, chứa firmware/BIOS. Không dùng để lưu biến chương trình.  

👉 Kết luận: Khi chương trình chạy, toàn bộ dữ liệu và lệnh của nó đều nằm trong **RAM**. Heap/Stack chỉ là **cách chia RAM** thành các vùng chức năng.

---

## ❓ Gợi mở & Câu hỏi tư duy
- Khi dữ liệu rất lớn (hàng triệu phần tử), bạn sẽ tối ưu tính tổng/mean như thế nào để tránh tràn số và giảm thời gian chạy?
- Vì sao `two-pointers` chỉ áp dụng hiệu quả khi mảng **đã sắp xếp**?
- Khi nào cần dùng **malloc/free** thay vì mảng tĩnh? Nếu quên `free` sẽ hậu quả thế nào?
- Trong xử lý văn bản, trước khi đếm từ khoá phổ biến, nên chuẩn hoá chuỗi thế nào (lowercase, bỏ dấu, ký tự đặc biệt)?

---

## 📖 Đọc thêm
- **Con trỏ & mảng**: mối quan hệ; vì sao `a[i]` tương đương `*(a+i)`?
- **Chuỗi an toàn**: dùng `fgets` thay cho `gets`; tránh tràn bộ đệm.
- **Mảng 2D**: cách truyền `int a[][MAXC]` vs “mảng con trỏ”.
- **Cấp phát động**: `malloc/free`; luôn `free` khi không dùng.
- Công cụ dò rỉ bộ nhớ: `valgrind`.

---

## 🏋️ Bài tập nâng cao
- `adv01_two_sum_sorted.c`: two-pointers trên mảng tăng.
- `adv02_longest_word.c`: tìm từ dài nhất không dùng `strtok`.

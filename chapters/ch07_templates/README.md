# Chương 7 – Template & Macro (Đọc thêm)

## 📌 Tóm tắt nhanh
- C không có template như C++, nhưng có thể dùng **macro** để viết hàm tổng quát.  
- Macro giúp **tái sử dụng code** và tránh lặp lại logic giống nhau cho nhiều kiểu dữ liệu.  
- Đây là bước đệm để sinh viên tiếp cận tư duy lập trình **generic**.

## 📝 Ghi chú
- Macro không kiểm tra kiểu dữ liệu → dễ lỗi nếu dùng sai.  
- Nên viết gọn, rõ ràng và kiểm thử kỹ.  
- Khi học C++ sẽ gặp **template** – an toàn và mạnh mẽ hơn.

## 💡 Tư duy lập trình
- Mục tiêu: **giảm lặp lại code**, viết một lần dùng cho nhiều kiểu.  
- Tư duy: thay vì copy-paste cùng một hàm cho `int`, `float`, `double` → viết một macro tổng quát.  
- Đây là tư duy quan trọng để xây dựng **thư viện chuẩn hóa** và **framework ML hiện đại**.

## 📚 Thư viện chuẩn & ví dụ

### Ví dụ 1 – Macro SWAP
```c
#include <stdio.h>

#define SWAP(a,b,type) { type tmp=a; a=b; b=tmp; }

int main() {
    int x=5,y=10;
    SWAP(x,y,int);
    printf("x=%d, y=%d\n", x,y); // 10, 5
    return 0;
}
```

### Ví dụ 2 – Macro MAX
```c
#include <stdio.h>

#define MAX(a,b) ((a)>(b)?(a):(b))

int main() {
    printf("%d\n", MAX(3,7));      // 7
    printf("%.2f\n", MAX(3.14,2.71)); // 3.14
    return 0;
}
```

### Ví dụ 3 – Inline function (C99)
```c
#include <stdio.h>

inline int square(int x) {
    return x*x;
}

int main() {
    printf("%d\n", square(3+2)); // 25 (đúng)
    return 0;
}
```

> **Giải thích:** `inline` gợi ý compiler chèn trực tiếp code hàm thay vì gọi qua stack.  
> - Khác với macro: `inline` có **kiểm tra kiểu**, debug dễ hơn.  
> - Dùng cho hàm nhỏ, gọi nhiều lần (như `min`, `max`, `square`).  
> - Compiler có thể bỏ qua `inline` nếu thấy không phù hợp.

---

## ❓ Gợi mở & Câu hỏi tư duy
- Khi nào nên dùng macro, khi nào nên viết hàm thông thường?  
- Tại sao macro không an toàn về kiểu dữ liệu? Cho ví dụ lỗi khi dùng macro `MAX` với tham số có side effect (`MAX(i++,j++)`).  
- **Bài tập tình huống:** Viết macro `SQUARE(x)` và so sánh kết quả khi gọi `SQUARE(3+2)` giữa macro và hàm thường.

---

## 📖 Đọc thêm
- **Generic programming**: lập trình tổng quát, viết code tái sử dụng.  
- **Template trong C++**: khái niệm chính thức và an toàn hơn macro.  
- **Inline function trong C (C99)**: thay thế macro trong nhiều tình huống, an toàn và có kiểm tra kiểu.  
- Tìm hiểu thêm về `inline` vs macro vs hàm thường.

---

## 🏋️ Bài tập nâng cao
- `bt01_swap_macro.c`: Viết macro SWAP tổng quát và thử với nhiều kiểu dữ liệu.  
- `bt02_max_macro.c`: Viết macro MAX, thử với số nguyên, số thực và ký tự.

# NMLT – Bộ bài tập thay thế slide (C)

Repo tổng hợp **bài toán tự luyện** (starter) + **lời giải mẫu** cho từng chương (Ch1–Ch6).  
Sinh viên có thể chạy **online** (Replit/Codespaces) hoặc **offline** (gcc/CMake).  
Tài liệu bám sát đề cương & slide học phần.

---

## 📑 Mục lục nhanh
- [Chương 1 – Tổng quan](chapters/ch01_overview/README.md)
- [Chương 2 – Thành phần cơ bản](chapters/ch02_basics/README.md)
- [Chương 3 – Cấu trúc điều khiển](chapters/ch03_control/README.md)
- [Chương 4 – Hàm](chapters/ch04_functions/README.md)
- [Chương 5 – Mảng, Chuỗi, Con trỏ](chapters/ch05_arrays_strings/README.md)
- [Chương 6 – Cấu trúc](chapters/ch06_structs/README.md)

---

## 💡 Tư duy lập trình
- Lập trình = **chuyển ý tưởng thành chuỗi lệnh rõ ràng để máy tính thực hiện**.  
- Sinh viên cần rèn kỹ năng:
  - Phân tích bài toán thành input – xử lý – output.
  - Diễn đạt thuật toán bằng mã giả, lưu đồ.
  - Chuyển thuật toán thành code C.
  - Kiểm thử và sửa lỗi từng bước.

---

## 🚀 Chạy nhanh với gcc
```bash
# Ví dụ biên dịch 1 file và chạy
gcc chapters/ch04_functions/src/bt03_is_prime_func.c -o app && ./app

# Dùng Makefile (khuyên dùng)
make run FILE=chapters/ch05_arrays_strings/src/bt01_array_ops.c
```

---

## 🛠️ CMake (dành cho Codespaces/CLion/VSCode)
1) Tạo build dir & sinh project:
```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j
```
2) Chạy một bài cụ thể (thông qua target `run_one`):
```bash
cmake --build build --target run_one -- -DINPUT=chapters/ch03_control/src/adv01_collatz_steps.c
```

> Hoặc mở thư mục bằng VSCode + CMake Tools, chọn kit GCC/Clang rồi bấm build.

---

## 🌐 Cách chạy online
**Replit:** tạo Repl C, kéo thư mục `chapters/` vào, rồi:
```bash
gcc chapters/ch03_control/src/adv02_menu_simple_calc.c -o app && ./app
```

**GitHub Codespaces:** tạo Codespace từ repo → terminal:
```bash
make run FILE=chapters/ch06_structs/src/adv02_records_sort_multi.c
```

---

## 📂 Cấu trúc thư mục
```
chapters/
  chNN_.../
    README.md
    src/         # bài tập (starter)
    solutions/   # lời giải mẫu
Makefile
CMakeLists.txt
```

---

## 📚 Thư viện chuẩn trong C

| Thư viện  | Tên đầy đủ               | Chức năng chính                                | Ví dụ dùng |
|-----------|--------------------------|------------------------------------------------|------------|
| `stdio.h` | Standard Input/Output    | Nhập xuất dữ liệu cơ bản                       | `printf`, `scanf` |
| `math.h`  | Math library             | Các hàm toán học                               | `sqrt`, `pow`, `sin` |
| `string.h`| String handling          | Xử lý chuỗi ký tự                              | `strlen`, `strcpy`, `strcmp` |
| `stdlib.h`| Standard library         | Quản lý bộ nhớ, ép kiểu, số ngẫu nhiên         | `malloc`, `atoi`, `rand` |
| `conio.h` | Console I/O (MS-DOS/Windows) | Dừng màn hình, nhập ký tự không echo (không chuẩn ISO C) | `getch`, `clrscr` |

### Ví dụ minh họa
```c
#include <stdio.h>
#include <math.h>
#include <string.h>

int main() {
    double r = 5.0;
    printf("Chu vi hinh tron = %.2f\n", 2*M_PI*r); // dùng math.h

    char s[20] = "Hello";
    printf("Do dai chuoi = %lu\n", strlen(s));     // dùng string.h
    return 0;
}
```

---

## 📖 Đọc thêm
- **Con trỏ (Pointer):**  
  - Là biến lưu địa chỉ bộ nhớ.  
  - Ví dụ:
    ```c
    int a=5; int *p=&a;
    printf("%d\n", *p); // in 5
    *p = 10;
    printf("%d\n", a);  // in 10
    ```
  - Ứng dụng: truyền tham chiếu vào hàm, duyệt mảng, cấp phát động với `malloc/free`.

- **Template/Macro (mở rộng):**  
  C không có template như C++, nhưng có thể dùng macro:
  ```c
  #define SWAP(a,b,type) { type tmp=a; a=b; b=tmp; }
  int x=5,y=10;
  SWAP(x,y,int);
  printf("%d %d\n", x,y); // 10 5
  ```
  Giúp tránh viết lặp lại cùng thuật toán cho nhiều kiểu dữ liệu.

---

## 🧑‍🏫 Gợi ý chấm điểm
- 50%: Đúng yêu cầu/đầu ra (I/O, thuật toán).
- 30%: Code style, tách hàm, đặt tên biến/kiểu rõ nghĩa.
- 20%: Kiểm tra các ca biên (edge cases), độ bền với input.

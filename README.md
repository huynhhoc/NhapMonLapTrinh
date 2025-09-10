# NMLT – Bộ bài tập thay thế slide (C)

Repo tổng hợp **bài toán tự luyện** (starter) + **lời giải mẫu** cho từng chương (Ch1–Ch6).  
Sinh viên có thể chạy **online** (Replit/Codespaces) hoặc **offline** (gcc/CMake).  
Tài liệu bám sát đề cương & slide học phần.

## Mục lục nhanh
- [Chương 1 – Tổng quan](chapters/ch01_overview/README.md)
- [Chương 2 – Thành phần cơ bản](chapters/ch02_basics/README.md)
- [Chương 3 – Cấu trúc điều khiển](chapters/ch03_control/README.md)
- [Chương 4 – Hàm](chapters/ch04_functions/README.md)
- [Chương 5 – Mảng, Chuỗi](chapters/ch05_arrays_strings/README.md)
- [Chương 6 – Cấu trúc](chapters/ch06_structs/README.md)

## Chạy nhanh với gcc
```bash
# Ví dụ biên dịch 1 file và chạy
gcc chapters/ch04_functions/src/bt03_is_prime_func.c -o app && ./app

# Dùng Makefile (khuyên dùng)
make run FILE=chapters/ch05_arrays_strings/src/bt01_array_ops.c
```

## CMake (dành cho Codespaces/CLion/VSCode)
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

## Cách chạy online
**Replit:** tạo Repl C, kéo thư mục `chapters/` vào, rồi:
```bash
gcc chapters/ch03_control/src/adv02_menu_simple_calc.c -o app && ./app
```

**GitHub Codespaces:** tạo Codespace từ repo → terminal:
```bash
make run FILE=chapters/ch06_structs/src/adv02_records_sort_multi.c
```

## Cấu trúc thư mục
```
chapters/
  chNN_.../
    README.md
    src/         # bài tập (starter)
    solutions/   # lời giải mẫu
Makefile
CMakeLists.txt
```

## Gợi ý chấm điểm
- 50%: Đúng yêu cầu/đầu ra (I/O, thuật toán).
- 30%: Code style, tách hàm, biến/kiểu rõ nghĩa.
- 20%: Kiểm tra các ca biên (edge cases), độ bền với input.
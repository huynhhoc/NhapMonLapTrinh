# Chương 2 – Thành phần cơ bản C/C++

## Tóm tắt nhanh
- Kiểu dữ liệu, khai báo biến/hằng, toán tử số học/quan hệ/logic, độ ưu tiên.
- Ép kiểu & chuyển kiểu ngầm, chia nguyên vs thực.

## 📝 Ghi chú
- 5/9 == 0 (nguyên); dùng 5.0/9.0 để tránh mất mát.
- Dải biểu diễn phụ thuộc triển khai (`int`, `long`, ...).

## 💡 Tư duy lập trình
- Hãy hình dung **biến** như chiếc “hộp” lưu dữ liệu, còn **kiểu dữ liệu** chính là nhãn ghi rõ trong hộp chứa gì.  
- Nếu chọn sai kiểu → có thể gây mất mát dữ liệu (vd: lưu số dân cả nước bằng `int` sẽ bị tràn).  
- Tư duy cơ bản: **chọn đúng kiểu, đúng phạm vi giá trị, đúng mục đích sử dụng**.

## 📚 Thư viện chuẩn & ví dụ
- `stdio.h`: nhập xuất dữ liệu.
- `math.h`: hỗ trợ toán học (sqrt, pow, sin, cos…).

Ví dụ minh họa:
```c
#include <stdio.h>
#include <math.h>

int main() {
    int a = 5, b = 2;
    printf("a/b = %d\n", a/b);                // chia nguyên
    printf("a/(double)b = %.2f\n", a/(double)b); // ép kiểu để chia thực
    printf("sqrt(16) = %.2f\n", sqrt(16));    // dùng math.h
    return 0;
}
```

## Gợi mở & Câu hỏi tư duy
- Vì sao C lại phân biệt mạnh giữa `int`, `float`, `double`? Nếu máy chỉ có bộ nhớ giới hạn, anh/chị sẽ chọn kiểu nào để lưu trữ dữ liệu lớn?  
- Trong thực tế, nếu lập trình hệ thống ngân hàng, bạn sẽ dùng kiểu dữ liệu nào để lưu số tiền giao dịch chính xác?  
- **Bài tập tình huống:** Viết chương trình đổi nhiệt độ từ Fahrenheit sang Celsius và ngược lại. Liên hệ: dự báo thời tiết trên điện thoại hiển thị cả °C và °F.

## 📖 Đọc thêm
- So sánh `float` và `double`: khi nào cần độ chính xác cao hơn?  
- Tìm giới hạn của `int` trên máy của bạn (`INT_MAX`, `INT_MIN` trong `<limits.h>`).  
- Hiện tượng **overflow (tràn số)**: thử `char c = 127; c++; printf("%d", c);` → điều gì xảy ra?

## 🏋️ Bài tập nâng cao
- `adv01_time_convert.c`: đổi giây sang dd:hh:mm:ss.
- `adv02_bit_ops.c`: thao tác bit & in nhị phân.

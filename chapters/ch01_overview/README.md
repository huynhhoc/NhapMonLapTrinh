# Chương 1 – Tổng quan về lập trình

## Tóm tắt nhanh
- Làm quen với C: cấu trúc chương trình, hàm `main`, `#include`, I/O cơ bản với `printf`.
- Khái niệm hằng, biến, kiểu dữ liệu cơ bản sẽ được lướt qua và đào sâu ở Chương 2.

## Ghi chú
- `printf` **không** tự thêm `\n`.
- Escape hay dùng: `\n`, `\t`, `\"`, `\\`.
- Biên dịch nhanh: 
  ```bash
  gcc file.c -o app && ./app
  ```

## 💡 Tư duy lập trình
- Lập trình là cách **chuyển ý tưởng thành chuỗi bước rõ ràng** để máy tính thực hiện.  
- Máy tính không “thông minh”, nó chỉ làm chính xác những gì bạn viết ra.  
- Hãy tưởng tượng bạn đang hướng dẫn một người máy cực kỳ “ngốc” – cần dặn từng chi tiết.

## 📚 Thư viện chuẩn & ví dụ
- `stdio.h`: Standard Input/Output (nhập xuất dữ liệu cơ bản).  
Ví dụ:
```c
#include <stdio.h>
int main() {
    printf("Hello, world!\\n");
    return 0;
}
```
- `conio.h`: Console I/O (Windows/DOS), không chuẩn ISO C. Dùng để dừng màn hình, nhập ký tự mà không cần Enter.  
Ví dụ:
```c
#include <conio.h>
int main() {
    char c = getch(); // Nhấn phím bất kỳ, không hiện ra màn hình
    return 0;
}
```

## Gợi mở & Câu hỏi tư duy
- Tại sao một ngôn ngữ ra đời từ những năm 1970 như C vẫn còn được giảng dạy cho SV năm nhất?
- Nếu bạn cần viết chương trình in ra lời chào khác nhau theo thời điểm trong ngày (sáng, trưa, tối), bạn sẽ mô tả thuật toán thế nào?
- **Bài tập tình huống:** Viết chương trình hỏi tên người dùng và in ra:  
  ```
  Xin chào, [Tên]! Chúc bạn một ngày tốt lành!
  ```
  → Liên hệ với các trợ lý ảo như Siri, Google Assistant.

## 📖 Đọc thêm
- Khái niệm **ngôn ngữ lập trình cấp cao** vs **ngôn ngữ máy**.  
- Tìm hiểu thêm các ngôn ngữ hiện đại (Python, Java, Go) và so sánh với C.  
- Thử chạy cùng một chương trình “Hello, world!” bằng nhiều ngôn ngữ khác nhau và so sánh cú pháp.  

## Bài tập nâng cao
- `adv01_formatting.c`: in khung định dạng có ký tự escape.
- `adv02_cli_args.c`: "echo" ký tự dùng `getchar/putchar`.

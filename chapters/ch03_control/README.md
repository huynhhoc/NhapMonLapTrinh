# Chương 3 – Cấu trúc điều khiển

## Tóm tắt nhanh
- `if/else`, `switch`, vòng lặp `for/while/do-while`, `break/continue`.
- Tư duy bất biến vòng lặp, điều kiện dừng, kiểm tra biên.

## 📝 Ghi chú
- Tránh vòng lặp vô hạn, luôn xác định điều kiện tiến triển.
- `switch` nhớ `break` để tránh rơi-through ngoài chủ đích.

## 💡 Tư duy lập trình
- Cấu trúc điều khiển cho phép chương trình **ra quyết định** và **lặp lại công việc**.  
- Trong thực tế, lập trình không chỉ là viết công thức, mà là **mô phỏng cách con người suy nghĩ và hành động**.  
- Ví dụ: khi dùng ML để huấn luyện mô hình, ta lặp qua nhiều **epoch** → vòng lặp trong C chính là cách mô phỏng hành vi này.

## 📚 Thư viện chuẩn & ví dụ
- `stdio.h`: nhập xuất dữ liệu để kiểm tra điều kiện.  
- `stdlib.h`: có thể kết hợp sinh số ngẫu nhiên để thử nghiệm vòng lặp.  

Ví dụ minh họa:
```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, guess;
    int secret = rand() % 10 + 1; // số bí mật từ 1-10
    printf("Doan so tu 1 den 10: ");
    do {
        scanf("%d", &guess);
        if (guess < secret) printf("Nho hon!\n");
        else if (guess > secret) printf("Lon hon!\n");
    } while (guess != secret);
    printf("Chinh xac!\n");
    return 0;
}
```

## ❓ Gợi mở & Câu hỏi tư duy
- Trong Machine Learning, vòng lặp huấn luyện mô hình thường lặp nhiều lần để giảm sai số (**loss**).  
  → **Loss** là một con số đo lường mức độ dự đoán sai. Khi `loss < ngưỡng`, vòng lặp dừng. Nếu không có điều kiện dừng, mô hình sẽ chạy vô hạn và tiêu tốn tài nguyên.  
- Nếu bạn lập trình robot quét nhà, bạn sẽ mô tả các hành động lặp (tiến, quét, kiểm tra pin) thế nào bằng vòng lặp?  
- **Bài tập tình huống:** Viết chương trình nhập điểm của sinh viên cho đến khi nhập giá trị âm → tính điểm trung bình. Liên hệ với hệ thống **dashboard học tập** thu thập dữ liệu liên tục.

## 📖 Đọc thêm
- Khái niệm **invariant** (bất biến vòng lặp): điều kiện luôn đúng trong quá trình lặp.  
- So sánh vòng lặp trong lập trình với quá trình **gradient descent** trong Machine Learning.  
- Tìm hiểu thêm về `break`, `continue`, và cách tránh “mắc kẹt” trong vòng lặp vô hạn.

## 🏋️ Bài tập nâng cao
- `adv01_collatz_steps.c`: đếm bước Collatz, cảnh báo tràn.
- `adv02_menu_simple_calc.c`: menu lặp tính toán số thực.

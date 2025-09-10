# Chương 5 – Mảng, Chuỗi (và con trỏ cơ bản)

## Tóm tắt nhanh
- Mảng 1D/2D, truyền mảng vào hàm, sắp xếp, tìm kiếm.
- Chuỗi C kết thúc bằng `\0`; thao tác với `<string.h>`.

## Ghi chú
- Luôn cấp đủ dung lượng +1 cho `\0` khi đọc chuỗi.
- Với bài lớn: tránh O(n^2) không cần thiết.

## Bài tập nâng cao
- `adv01_two_sum_sorted.c`: two-pointers trên mảng tăng.
- `adv02_longest_word.c`: tìm từ dài nhất không dùng `strtok`.
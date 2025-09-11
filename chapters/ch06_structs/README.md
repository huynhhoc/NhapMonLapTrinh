# Chương 6 – Cấu trúc (struct)

## Tóm tắt nhanh
- Định nghĩa `struct`, truy cập thành phần, mảng struct, typedef.
- Tổ chức dữ liệu hướng theo bài toán thực tế.

## 📝 Ghi chú
- Quy ước định dạng xuất, nhập chuỗi có khoảng trắng (dùng `fgets`).
- So sánh nhiều tiêu chí nên tách hàm `cmp` riêng.

---

## 💡 Tư duy lập trình
- Khi một đối tượng có **nhiều thuộc tính**, ta cần gom lại để quản lý → đó là lý do của `struct`.  
- Tư duy quan trọng: **biến đơn lẻ không đủ**, mảng chưa đủ (chỉ 1 kiểu), ta cần một cấu trúc phức tạp hơn để mô hình hóa **thực thể ngoài đời**.  
- Ví dụ: một **sinh viên** không chỉ có điểm số mà còn có MSSV, họ tên, số lần vắng, GPA… → hãy gói tất cả trong một `struct`.  
- Đây là bước đệm để sinh viên hiểu lập trình hướng đối tượng (OOP) sau này.

---

## 📚 Thư viện chuẩn & ví dụ

### Ví dụ 1 – Struct sinh viên cơ bản
```c
#include <stdio.h>
#include <string.h>

typedef struct {
    char id[12];
    char name[50];
    double gpa;
} Student;

int main() {
    Student sv = {"SV001", "Nguyen Van A", 3.5};
    printf("MSSV: %s, Ho ten: %s, GPA: %.2f\n", sv.id, sv.name, sv.gpa);
    return 0;
}
```

### Ví dụ 2 – Mảng struct & duyệt
```c
Student ds[3] = {
    {"SV001", "Nguyen Van A", 3.5},
    {"SV002", "Tran Thi B", 3.8},
    {"SV003", "Le Van C", 2.9}
};
for (int i=0;i<3;i++)
    printf("%s | %s | %.2f\n", ds[i].id, ds[i].name, ds[i].gpa);
```

### Ví dụ 3 – So sánh nhiều tiêu chí
```c
int cmp(const Student *a, const Student *b){
    int t = strcmp(a->name, b->name);
    if (t!=0) return t;          // theo tên
    if (a->gpa < b->gpa) return 1;
    if (a->gpa > b->gpa) return -1;
    return strcmp(a->id, b->id); // nếu trùng thì theo MSSV
}
```

---

## 🤖 Struct & dữ liệu hiện đại
- Trong **Machine Learning**, dữ liệu thường là bảng với nhiều cột (features). Mỗi hàng có thể coi như một `struct`.  
  → Ví dụ: dữ liệu bệnh án điện tử có **ID bệnh nhân, tuổi, cân nặng, huyết áp, nhãn bệnh**. Struct giúp ta tổ chức dữ liệu tương tự.  
- Khi đọc dữ liệu từ file CSV vào C, mỗi dòng có thể lưu vào một biến `struct`, sau đó đưa vào mảng để phân tích.  

Ví dụ (mô phỏng đơn giản):
```c
typedef struct {
    int age;
    double weight;
    int label; // 0 = khoe, 1 = benh
} Record;
```

---

## ❓ Gợi mở & Câu hỏi tư duy
- Nếu bạn xây dựng một ứng dụng quản lý lớp học: tại sao nên dùng `struct Student` thay vì 3 mảng riêng lẻ (MSSV[], HoTen[], GPA[])?  
- Trong thời đại dữ liệu lớn (Big Data), tại sao tổ chức dữ liệu tốt lại quan trọng hơn cả tốc độ tính toán?  
- **Bài tập tình huống:** Viết chương trình quản lý danh bạ điện thoại: mỗi liên hệ gồm tên, số điện thoại, email. Hãy cho phép thêm, xoá, tìm kiếm theo tên. Liên hệ: ứng dụng danh bạ trên smartphone.

---

## 📖 Đọc thêm
- `struct` lồng nhau: ví dụ `struct DiaChi` bên trong `struct NhanVien`.  
- `typedef` giúp mã ngắn gọn và dễ đọc hơn.  
- So sánh `struct` với **class** trong C++ để chuẩn bị cho môn OOP.  
- Tìm hiểu `union` (cùng chia sẻ vùng nhớ) và `enum` (hằng số liệt kê) – khái niệm liên quan.

---

## 🏋️ Bài tập nâng cao
- `adv01_poly_struct.c`: struct đa thức, đạo hàm & eval.
- `adv02_records_sort_multi.c`: sắp xếp nhiều tiêu chí.

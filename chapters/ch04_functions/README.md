# Chương 4 – Hàm

## Tóm tắt nhanh
- Khai báo, định nghĩa, prototype; truyền tham trị; đệ quy.
- Tổ chức mã theo hàm giúp tái sử dụng, kiểm thử.

## 📝 Ghi chú
- Tách hàm nhỏ, rõ ràng tính một việc.
- Cẩn trọng tràn số ở giai thừa/tổ hợp.

---

## 💡 Tư duy lập trình
- Hàm cho phép **chia nhỏ bài toán** thành các đơn vị dễ quản lý.  
- Việc tách hàm giúp code **dễ đọc, dễ bảo trì, dễ kiểm thử**.  
- Đệ quy (recursive) thể hiện cách giải quyết vấn đề bằng cách tự lặp lại trên dữ liệu nhỏ hơn, giống như “soi gương nhiều lần”.

---

## 📚 Thư viện chuẩn & ví dụ
- `math.h`: cung cấp nhiều hàm toán học.  
- `stdio.h`: nhập xuất kết quả hàm.  

Ví dụ minh họa:
```c
#include <stdio.h>

long long factorial(int n) {
    if (n == 0) return 1;
    return n * factorial(n-1);
}

int main() {
    int n = 5;
    printf("%d! = %lld\n", n, factorial(n));
    return 0;
}
```

---

## ❓ Gợi mở & Câu hỏi tư duy
- Vì sao cần viết hàm thay vì viết tất cả code trong `main`? Điều này liên quan thế nào đến tư duy “chia để trị” (divide and conquer)?  
- Trong Machine Learning, việc chia code thành **hàm preprocess(), train(), evaluate()** giúp nhóm nghiên cứu dễ cộng tác hơn. Bạn có thể mô phỏng điều này trong C bằng cách viết hàm con cho từng chức năng.  
- **Bài tập tình huống:** Viết hàm kiểm tra số nguyên tố. Sau đó dùng hàm này để viết tiếp một chương trình in ra tất cả số nguyên tố nhỏ hơn `n`. Liên hệ với bảo mật: số nguyên tố lớn dùng trong mã hóa RSA.

---

## 📖 Đọc thêm

### 🔹 Bộ nhớ khi gọi hàm
- **Tham số truyền vào hàm** được cấp phát trên **stack** (ngăn xếp).  
- Khi hàm kết thúc, toàn bộ biến cục bộ và tham số sẽ **tự động giải phóng**.  
- Địa chỉ của biến cục bộ trong hàm khác với địa chỉ của biến gốc bên ngoài → đây chính là cơ chế **truyền tham trị**.

### 🔹 Truyền tham trị vs truyền tham chiếu
- **Truyền tham trị**: khi gọi hàm, C **sao chép giá trị** biến đối số vào biến tham số trong hàm.  
  → Hàm chỉ làm việc trên bản sao, **không ảnh hưởng** đến biến gốc.  

Ví dụ minh họa địa chỉ:
```c
#include <stdio.h>

void byValue(int x) {
    printf("Dia chi trong byValue: %p\n", (void*)&x);
    x = x + 10;
}

int main() {
    int a = 5;
    printf("Dia chi cua a: %p\n", (void*)&a);
    byValue(a);
    printf("Sau byValue: a = %d\n", a);
    return 0;
}
```
> Thấy rằng địa chỉ `a` khác địa chỉ `x` → bản sao độc lập.

- **Truyền tham chiếu (qua con trỏ)**: thay vì truyền giá trị, ta truyền **địa chỉ của biến**. Hàm có thể thay đổi giá trị thật sự tại địa chỉ đó.  

Ví dụ minh họa địa chỉ:
```c
#include <stdio.h>

void byReference(int *x) {
    printf("Dia chi trong byReference: %p\n", (void*)x);
    *x = *x + 10;
}

int main() {
    int b = 5;
    printf("Dia chi cua b: %p\n", (void*)&b);
    byReference(&b);
    printf("Sau byReference: b = %d\n", b);
    return 0;
}
```
> Thấy rằng địa chỉ in ra **trùng nhau**, nên thay đổi trong hàm sẽ tác động trực tiếp tới biến gốc.

---

### 🔹 Đệ quy và vòng lặp
- **Vòng lặp**: tốt khi bài toán có số bước lặp rõ ràng, dễ kiểm soát hiệu năng.  
- **Đệ quy**: đẹp và tự nhiên cho các bài toán có tính chất “gọi lại chính nó” (ví dụ cây, phân rã bài toán).  
- Tuy nhiên, đệ quy có thể gây tràn ngăn xếp (stack overflow) nếu không có điều kiện dừng tốt.

Ví dụ cùng một bài toán: tính giai thừa n!  

**Bằng vòng lặp:**
```c
long long fact_iter(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) result *= i;
    return result;
}
```

**Bằng đệ quy:**
```c
long long fact_rec(int n) {
    if (n == 0) return 1;
    return n * fact_rec(n-1);
}
```

---

### 🔹 Thuật toán “Chia để trị” (Divide and Conquer)
Nguyên tắc:  
1. **Chia**: tách bài toán lớn thành các bài toán nhỏ hơn.  
2. **Trị**: giải quyết từng bài toán nhỏ (thường bằng đệ quy).  
3. **Kết hợp**: gộp kết quả các bài toán nhỏ thành kết quả cuối cùng.

Ví dụ: **Quicksort** (sắp xếp nhanh).  
- Chọn 1 phần tử “pivot”.  
- Chia mảng thành 2: < pivot và > pivot.  
- Gọi đệ quy sắp xếp từng nửa.  
- Ghép lại.

```c
#include <stdio.h>

void quicksort(int a[], int left, int right) {
    int i = left, j = right;
    int pivot = a[(left+right)/2];
    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j--;
        if (i <= j) {
            int tmp = a[i]; a[i] = a[j]; a[j] = tmp;
            i++; j--;
        }
    }
    if (left < j) quicksort(a, left, j);
    if (i < right) quicksort(a, i, right);
}
```

Ứng dụng: ngoài **quicksort**, thuật toán chia để trị còn được dùng trong **mergesort**, **FFT (biến đổi Fourier nhanh)**, và cả trong các bài toán tối ưu hiện đại.

---

## 🏋️ Bài tập nâng cao
- `adv01_binomial_coeff.c`: C(n,k) chống tràn tương đối.
- `adv02_root_finder.c`: chia đôi tìm nghiệm f(x)=0.

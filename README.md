## 📄 README.md - Xử lý và Chuẩn hóa Danh sách Tên Người (C++)

---

## 🌟 Tóm tắt Dự án

Dự án C++ này là một giải pháp xử lý chuỗi và sắp xếp dữ liệu, được thiết kế để chuẩn hóa và phân tích danh sách tên người nhập vào. Điểm nổi bật là việc triển khai các module xử lý chuỗi và sắp xếp dữ liệu **độc lập** với thư viện chuẩn (Standard Library) của C++ (ngoài `<iostream>` và `<string>`), thể hiện khả năng làm việc ở cấp độ thấp (low-level) và tối ưu hóa logic.

---

## 🎯 Phân tích Kỹ thuật và Thuật toán

Chương trình này thể hiện khả năng triển khai các thuật toán xử lý chuỗi và sắp xếp cơ bản một cách hiệu quả.

### I. Chuẩn hóa Dữ liệu (Program 3)

Module `standardization_name` thực hiện việc tiền xử lý dữ liệu phức tạp với hiệu suất cao:

| Chức năng | Cơ chế Kỹ thuật | Hiệu suất & Lợi ích |
| :--- | :--- | :--- |
| **Xóa Ký tự Đặc biệt** | **Duyệt và Xóa tại chỗ (In-place Deletion)** | Sử dụng vòng lặp `while` để kiểm soát chỉ số **mà không bỏ sót** ký tự đặc biệt sau khi xóa, đảm bảo tính toàn vẹn và sạch sẽ của dữ liệu đầu vào. |
| **Xóa Khoảng trắng Thừa** | **Duyệt Lặp (Iterative Trimming)** | Đảm bảo loại bỏ tất cả khoảng trắng thừa (đầu, cuối, giữa) để đạt được định dạng đầu ra chuẩn. |
| **Viết hoa/thường** | **Thao tác ASCII Thủ công** | Xử lý chuyển đổi ký tự bằng phép toán $\pm 32$ trên mã ASCII. Thể hiện khả năng làm việc ở cấp độ cơ bản và loại bỏ sự phụ thuộc vào thư viện `cctype`. |

---

### II. Sắp xếp theo Tên gọi (Program 4)

Module sắp xếp kết hợp hai thuật toán chính để đáp ứng yêu cầu nghiệp vụ:

#### A. Trích xuất Tiêu chí (`get_last_name`)

* **Thuật toán:** **Tìm kiếm Ngược (Reverse Traversal)**.
* **Mục tiêu:** Tối ưu hóa việc tìm kiếm Tên gọi. Bằng cách duyệt ngược chuỗi, vòng lặp thoát ngay khi tìm thấy khoảng trắng cuối cùng, đảm bảo độ phức tạp $O(N)$ được tối ưu hóa cho tác vụ này.

#### B. Thuật toán Sắp xếp

* **Thuật toán:** **Sắp xếp Nổi bọt (Bubble Sort)** ($O(N^2)$).
* **Thực thi:** Sử dụng hai vòng lặp lồng nhau để so sánh mọi cặp tên. Quyết định hoán đổi dựa trên kết quả của hàm `get_last_name` (chỉ so sánh **Tên gọi**), thể hiện khả năng tách biệt logic so sánh khỏi dữ liệu gốc (`a[i]`).

### III. Khả năng Phân tách Logic

* Chương trình được cấu trúc để tách biệt rõ ràng giữa **Quản lý Dữ liệu** (trong `main`) và **Xử lý Logic Nghiệp vụ** (trong các hàm phụ trợ), giúp mã nguồn dễ đọc, dễ bảo trì và mở rộng.

---

## ⚙️ Thiết lập & Hướng dẫn Chạy

### Yêu cầu

* Trình biên dịch C++ hiện đại (GCC, Clang, MSVC).

### Thực thi

1.  **Biên dịch:**
    ```bash
    g++ main.cpp -o name_processor
    ```
2.  **Chạy:**
    ```bash
    ./name_processor
    ```

### Dữ liệu Đầu vào Mẫu

```cpp
std::string user_name_original = "nguYEN @123ANH VU; tuong an ;nguyen phuong Mai;huy!! HoanG;dang dung";
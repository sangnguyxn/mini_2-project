#include <iostream>
#include <string>
const int Length_Max = 100;
const int ASCII = 32;

bool check_in_hoa(char c) {
    if(c >= 'A' && c <= 'Z') {
        return true;
    }
    return false;
}
bool check_in_thuong(char c) {
    if(c >= 'a' && c <= 'z') {
        return true;
    }
    return false;
}
bool check_ki_tu(char c) {
    if(check_in_hoa(c) || check_in_thuong(c) || c == ' ') {
        return true;
    }
    return false;
}
// CHUẨN HOÁ TÊN
std::string standardization_name(std::string& user_name) {
    // Xoá các kí tự đặc biệt (ko phải là chữ cái và khoảng trắng)
    for(int i = 0; i < user_name.length(); i++) {
        while( i <= user_name.length() - 1 && check_ki_tu(user_name[i]) == false) {
            user_name.replace(i, 1, "");
        }
    }
    // Xoá các kí tự trắng thừa ở đầu hoặc cuối chuỗi hoặc giữa chuỗi
    while(user_name[0] == ' ') {
        user_name.replace(0, 1, "");
    }
    while(user_name[user_name.length() - 1] == ' ') {
        user_name.replace(user_name.length() - 1, 1, "");
    }
    for(int i = 1; i < user_name.length() - 1; i++) {
        while(user_name[i] == ' ' && user_name[i - 1] == ' ') {
            user_name.replace(i, 1, "");
        }
    }
    // Viết hoa chữ cái đầu của mỗi từ trong chuỗi, chữ cái còn lại phải viết thường.
    for(int i = 0; i < user_name.length(); i++) {
        char x = user_name[i];
        if(check_in_hoa(x) == true) {
            user_name[i] = x + ASCII;
        }
    }
    while(check_in_thuong(user_name[0]) == true) {
        user_name[0] = user_name[0] - ASCII;
    }
    for(int i = 0; i < user_name.length(); i++) {
        if(user_name[i - 1] == ' ') {
            user_name[i] = std::toupper(user_name[i]);
        }
    }
    return user_name;
}
// LẤY RA LAST_NAME
std::string get_last_name(std::string& user_name) {
    for(int i = user_name.length() - 1; i >= 0; i--) { // thực hiện duyệt ngược chuỗi để lấy last_name
        if(user_name[i] == ' ') { // duyệt sau dấu ' ' 
            return user_name.substr(i + 1);
        }
    }
    return user_name;

}

int main() {

    std::string user_name = "nguYEN @123ANH    VU;  tuong   an _;789nguyen phuong Mai;huy!!! HoanG;dang dung_";
    
    std::string a[Length_Max];
    int last_index = 0;

    std::string work_data = user_name;
    int find_x = work_data.find(';');

    while(find_x != std::string::npos) {
        a[last_index++] = work_data.substr(0, find_x);
        work_data = work_data.substr(find_x + 1);
        find_x = work_data.find(';');
    }
    a[last_index++] = work_data;

    
    // câu 1: Output name length_max
    int index = 0;
    for(int i = 0; i < last_index; i++) {
        if(a[i].length() > a[index].length()) {
            index = i;
        }
    }
    std::cout << "Program_1: " << a[index] << "\n";
    
    
    // câu 2: Tb_cong name
    float tb_cong = 0;
    float so_luong_name = 0;
    for(int i = 0; i < last_index; i++) {
        tb_cong += a[i].length();
        so_luong_name++;
    }
    float tong = tb_cong / so_luong_name;
    std::cout << "Program_2: " << tong << "\n";


    std::cout << "Program_3: ";
    // câu 3: Chuẩn hoá tên
    for(int i = 0; i < last_index; i++) {
        a[i] = standardization_name(a[i]);
        std::cout << a[i];
        if( i != last_index - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "\n";
    
    // câu 4: sắp xếp tên theo chữ cái ABC
    std::cout << "Program_4: ";
    int length = last_index; // Sử dụng số lượng tên đã tách
    
    for(int i = 0; i < last_index; i++) {
        for(int j = i + 1; j < last_index; j++) {
            std::string last_name_i = get_last_name(a[i]); // truy cập vào chuỗi tên 0 lấy last_name
            std::string last_name_j = get_last_name(a[j]); // ruy cập vào chuỗi tên thứ 1 lấy last_name
            if(last_name_i > last_name_j) {
                std::string temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for(int i = 0; i < last_index; i++) {
        std::cout << a[i];
        if( i != last_index - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "\n";
    
    
    
}
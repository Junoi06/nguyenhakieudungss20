#include <stdio.h>
#include <string.h>

// Khai báo c?u trúc sinh viên
struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {

    // Khai báo bi?n ki?u Student
    struct Student sv;

    // Gán giá tr? cho các thu?c tính
    strcpy(sv.name, "Nguyen Van A");
    sv.age = 20;
    strcpy(sv.phoneNumber, "0123456789");

    // In thông tin sinh viên
    printf("Thong tin sinh vien:\n");
    printf("Name: %s\n", sv.name);
    printf("Age: %d\n", sv.age);
    printf("Phone Number: %s\n", sv.phoneNumber);

    return 0;
}

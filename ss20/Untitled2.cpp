#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv;

    // Nh?p thông tin t? ngu?i dùng
    printf("Nhap ten sinh vien: ");
    fgets(sv.name, sizeof(sv.name), stdin);

    // Xóa ký t? xu?ng dòng do fgets t?o ra
    if (sv.name[strlen(sv.name) - 1] == '\n') {
        sv.name[strlen(sv.name) - 1] = '\0';
    }

    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv.phoneNumber);

    // In thông tin sinh viên
    printf("\n--- Thong tin sinh vien ---\n");
    printf("Name: %s\n", sv.name);
    printf("Age: %d\n", sv.age);
    printf("Phone Number: %s\n", sv.phoneNumber);

    return 0;

#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50];
    int count = 5; // hi?n có 5 sinh viên
    int position;

    // Kh?i t?o 5 sinh viên ban d?u
    for (int i = 0; i < 5; i++) {
        students[i].id = i + 1;
        sprintf(students[i].name, "Student %d", i + 1);
        students[i].age = 18 + i;
        sprintf(students[i].phoneNumber, "01234567%02d", i);
    }

    // --- CHÈN SINH VIÊN ---
    printf("Nhap vi tri can chen (0 - %d): ", count);
    scanf("%d", &position);

    // Ki?m tra v? trí h?p l?
    if (position < 0 || position > count) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    // D?i các ph?n t? sang ph?i
    for (int i = count; i > position; i--) {
        students[i] = students[i - 1];
    }

    // Nh?p thông tin sinh viên m?i
    printf("\n=== Nhap thong tin sinh vien moi ===\n");

    students[position].id = position + 1; // id t?m, s? c?p nh?t l?i sau

    fflush(stdin);
    printf("Nhap ten: ");
    fgets(students[position].name, sizeof(students[position].name), stdin);
    if (students[position].name[strlen(students[position].name) - 1] == '\n')
        students[position].name[strlen(students[position].name) - 1] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &students[position].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", students[position].phoneNumber);

    count++; // tang s? lu?ng ph?n t?

    // C?p nh?t l?i ID cho toàn b? sinh viên
    for (int i = 0; i < count; i++) {
        students[i].id = i + 1;
    }

    // --- IN DANH SÁCH SINH VIÊN ---
    printf("\n===== DANH SACH SINH VIEN SAU KHI CHEN =====\n");
    for (int i = 0; i < count; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }

    return 0;
}

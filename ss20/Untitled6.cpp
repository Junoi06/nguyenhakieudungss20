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
    int count = 5; // hi?n có 5 sinh viên ban d?u

    // Kh?i t?o s?n 5 sinh viên
    for (int i = 0; i < 5; i++) {
        students[i].id = i + 1;
        sprintf(students[i].name, "Student %d", i + 1);
        students[i].age = 18 + i;
        sprintf(students[i].phoneNumber, "01234567%02d", i);
    }

    // Thêm sinh viên m?i vào cu?i m?ng
    printf("=== Them sinh vien moi ===\n");

    students[count].id = count + 1; // id t? tang

    fflush(stdin);
    printf("Nhap ten: ");
    fgets(students[count].name, sizeof(students[count].name), stdin);
    if (students[count].name[strlen(students[count].name) - 1] == '\n')
        students[count].name[strlen(students[count].name) - 1] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &students[count].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", students[count].phoneNumber);

    count++; // tang s? lu?ng sinh viên sau khi thêm

    // In toàn b? sinh viên sau khi thêm
    printf("\n===== DANH SACH SINH VIEN SAU KHI THEM =====\n");
    for (int i = 0; i < count; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }

    return 0;
}


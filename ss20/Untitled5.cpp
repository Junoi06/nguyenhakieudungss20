#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0901111111"},
        {2, "Tran Thi B",   19, "0902222222"},
        {3, "Le Van C",     21, "0903333333"},
        {4, "Pham Thi D",   22, "0904444444"},
        {5, "Hoang Van E",  20, "0905555555"}
    };

    int searchId;
    int found = -1;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &searchId);
    getchar(); // Clear buffer sau khi dùng scanf

    // Tìm sinh viên theo id
    for (int i = 0; i < 5; i++) {
        if (students[i].id == searchId) {
            found = i;
            break;
        }
    }

    // X? lý k?t qu? tìm ki?m
    if (found == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", searchId);
    } else {
        printf("\n-- Sinh vien duoc tim thay --\n");
        printf("ID: %d\n", students[found].id);
        printf("Name: %s\n", students[found].name);
        printf("Age: %d\n", students[found].age);
        printf("Phone: %s\n\n", students[found].phoneNumber);

        // Nh?p thông tin m?i
        printf("Nhap ten moi: ");
        fgets(students[found].name, sizeof(students[found].name), stdin);
        students[found].name[strcspn(students[found].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[found].age);

        printf("\nDa cap nhat thong tin sinh vien.\n");
    }

    // In toàn b? danh sách sinh viên
    printf("\n--- Danh sach sinh vien ---\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n", students[i].phoneNumber);
        printf("------------------------------\n");
    }

    return 0;

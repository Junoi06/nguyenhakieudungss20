#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    // M?ng 50 ph?n t? nhung ch? s? d?ng 5 ph?n t? d?u
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0901111111"},
        {2, "Tran Thi B",   19, "0902222222"},
        {3, "Le Van C",     21, "0903333333"},
        {4, "Pham Thi D",   22, "0904444444"},
        {5, "Hoang Van E",  20, "0905555555"}
    };

    int count = 5;  // S? lu?ng sinh viên hi?n có
    int searchId;
    int found = -1;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &searchId);

    // Tìm sinh viên theo id
    for (int i = 0; i < count; i++) {
        if (students[i].id == searchId) {
            found = i;
            break;
        }
    }

    // Ki?m tra k?t qu? tìm ki?m
    if (found == -1) {
        printf("Khong ton tai sinh vien co id = %d\n", searchId);
    } else {
        // Xoá b?ng cách d?n m?ng v? tru?c
        for (int i = found; i < count - 1; i++) {
            students[i] = students[i + 1];
        }
        count--;  // Gi?m s? lu?ng sinh viên xu?ng

        printf("\nDa xoa sinh vien co id = %d\n", searchId);
    }

    // In danh sách sinh viên còn l?i
    printf("\n--- Danh sach sinh vien sau khi xoa ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n", students[i].phoneNumber);
        printf("------------------------------\n");
    }

    return 0;
}


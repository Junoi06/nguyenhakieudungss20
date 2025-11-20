##include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[5];
    
    // Nh?p thông tin cho t?ng sinh viên
    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin sinh vien thu %d:\n", i + 1);
        
        printf("  Nhap ten: ");
        fflush(stdin); 
        fgets(students[i].name, sizeof(students[i].name), stdin);
        
        // Xóa ký t? xu?ng dòng do fgets t?o ra
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("  Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("  Nhap so dien thoai: ");
        fflush(stdin);
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';

        printf("\n");
    }

    // In thông tin các sinh viên
    printf("\n--- Danh sach sinh vien ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("  Ten: %s\n", students[i].name);
        printf("  Tuoi: %d\n", students[i].age);
        printf("  SDT: %s\n", students[i].phoneNumber);
        printf("\n");
    }

    return 0;
}


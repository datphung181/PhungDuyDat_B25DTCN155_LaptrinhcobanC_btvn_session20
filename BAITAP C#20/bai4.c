#include <stdio.h>
#include <string.h>

struct Information {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Information students[50];
    int numberOfStudents = 5, i;

    for ( i = 0; i < numberOfStudents; i++) {
        printf("\n=== Nhap thong tin sinh vien thu %d ===\n", i + 1);


        students[i].id = i + 1;

        printf("Nhap ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        getchar(); 

        printf("Nhap so dien thoai: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';
    }


    printf("\n========== DANH SACH SINH VIEN ==========\n");
    for (i = 0; i < numberOfStudents; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n", students[i].phoneNumber);
    }

    return 0;
}


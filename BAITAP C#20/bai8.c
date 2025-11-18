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
    int numberOfStudents = 5;
    students[0] = (struct Information){1, "Phung Duy Dat", 20, "0901111111"};
    students[1] = (struct Information){2, "Tran Minh Duc",   21, "0902222222"};
    students[2] = (struct Information){3, "Le Van Chau",     19, "0903333333"};
    students[3] = (struct Information){4, "Pham Thi Dieu Linh",   22, "0904444444"};
    students[4] = (struct Information){5, "Hoang Van Anh",  20, "0905555555"};

    int position;
    printf("Nhap vi tri can chen (0 - %d): ", numberOfStudents);
    scanf("%d", &position);
    getchar();
    if (position < 0 || position > numberOfStudents) {
        printf("\nVi tri chen khong hop le!\n");
        return 0;
    }

    struct Information newStudent;
    newStudent.id = numberOfStudents + 1; 

    printf("\n=== Nhap thong tin sinh vien moi ===\n");

    printf("Nhap ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';
    
    for (int i = numberOfStudents; i > position; i--) {
        students[i] = students[i - 1];
    }
    students[position] = newStudent;
    numberOfStudents++;

    printf("\n========== DANH SACH SINH VIEN SAU KHI CHEN ==========\n");
    for (int i = 0; i < numberOfStudents; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n", students[i].phoneNumber);
    }

    return 0;
}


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

   
    printf("\n=== NHAP THONG TIN SINH VIEN MOI ===\n");

    students[numberOfStudents].id = numberOfStudents + 1;

    printf("Nhap ten: ");
    getchar(); 
    fgets(students[numberOfStudents].name, sizeof(students[numberOfStudents].name), stdin);
    students[numberOfStudents].name[strcspn(students[numberOfStudents].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &students[numberOfStudents].age);
    getchar(); 

    printf("Nhap so dien thoai: ");
    fgets(students[numberOfStudents].phoneNumber, sizeof(students[numberOfStudents].phoneNumber), stdin);
    students[numberOfStudents].phoneNumber[strcspn(students[numberOfStudents].phoneNumber, "\n")] = '\0';
    
    numberOfStudents++;

    printf("\n========== DANH SACH SINH VIEN SAU KHI THEM ==========\n");
    int i;
    for ( i = 0; i < numberOfStudents; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n", students[i].phoneNumber);
    }

    return 0;
}


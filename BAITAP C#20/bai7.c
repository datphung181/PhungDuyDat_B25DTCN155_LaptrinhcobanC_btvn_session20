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

    int deleteId, i;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &deleteId);

    int index = -1;

  
    for ( i = 0; i < numberOfStudents; i++) {
        if (students[i].id == deleteId) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", deleteId);
    } else {
        for (i = index; i < numberOfStudents - 1; i++) {
            students[i] = students[i + 1];
        }

        numberOfStudents--; 

        printf("\n=== Da xoa sinh vien co id = %d ===\n", deleteId);
    }

   
    printf("\n========== DANH SACH SINH VIEN SAU KHI XOA ==========\n");
    for (i = 0; i < numberOfStudents; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n", students[i].phoneNumber);
    }

    return 0;
}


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

    int searchId;
    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &searchId);
    getchar(); 

    int found = -1, i;

  
    for (i = 0; i < numberOfStudents; i++) {
        if (students[i].id == searchId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", searchId);
    } else {
        printf("\n=== Sinh vien tim thay: ===\n");
        printf("ID: %d\n", students[found].id);
        printf("Name: %s\n", students[found].name);
        printf("Age: %d\n", students[found].age);

    
        printf("\nNhap ten moi: ");
        fgets(students[found].name, sizeof(students[found].name), stdin);
        students[found].name[strcspn(students[found].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[found].age);
        getchar();
    }

 
    printf("\n========== DANH SACH SINH VIEN SAU KHI SUA ==========\n");
    for (i = 0; i < numberOfStudents; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n", students[i].phoneNumber);
    }

    return 0;
}


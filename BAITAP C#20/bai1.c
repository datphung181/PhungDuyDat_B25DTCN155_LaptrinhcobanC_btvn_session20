#include <stdio.h>
#include <string.h>

struct Information {
    char name[50];
    int age;
    char phoneNumber[10];
};

int main() {
    struct Information sv;

    strcpy(sv.name, "Phung Duy Dat");
    sv.age = 18;
    strcpy(sv.phoneNumber, "0867912208");

    printf("Thong tin sinh vien:\n");
    printf("Name: %s\n", sv.name);
    printf("Age: %d\n", sv.age);
    printf("Phone Number: %s\n", sv.phoneNumber);

    return 0;
}


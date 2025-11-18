#include<stdio.h>
#include<string.h>
struct InformationUser{
	char name [100];
	int age;
	char phoneNumber[10];
};
int main(){
	struct InformationUser guess1;
	printf("nhap ten cua ban: ");
	fgets(guess1.name,sizeof(guess1),stdin);
	guess1.name[strcspn(guess1.name, "\n")] = '\0';
	
	printf("nhap so tuoi cua ban: ");
	scanf("%d",&guess1.age);
	getchar();
	
	printf("nhap so dien thoai cua ban: ");
	fgets(guess1.phoneNumber,sizeof(guess1),stdin);
	guess1.phoneNumber[strcspn(guess1.phoneNumber, "\n")] = '\0';
	
	printf("\n");
	printf("Ten la: %s\n",guess1.name);
	printf("Tuoi la: %d\n",guess1.age);
	printf("So dien thoai la: %s\n",guess1.phoneNumber);
	return 0;
}



#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct{
	char street[100], city[50];
	int zip;
} address;

typedef struct{
	char name[50];
	int age;
	address address;
} person;

int main(){
	
	person person1;
	printf("Moi nhap ten nguoi dung: ");
	fgets(person1.name, 50, stdin);
	person1.name[strcspn(person1.name, "\n")] = 0;
	printf("Moi nhap vao tuoi: ");
	scanf("%d", &person1.age);
	getchar();
	printf("Dia chi nguoi dung:\n");
	printf("1. Moi nhap duong: ");
	fgets(person1.address.street, 100, stdin);
	person1.address.street[strcspn(person1.address.street, "\n")] = 0;
	printf("2. Moi ban nhap thanh pho: ");
	fgets(person1.address.city, 50, stdin);
	person1.address.city[strcspn(person1.address.city, "\n")] = 0;
	printf("3. Moi ban nhap ma zip: ");
	scanf("%d", &person1.address.zip);
	
	printf("Thong tin nguoi dung\n");
	printf("Ten: %s - Tuoi: %d\n", person1.name, person1.age);
	printf("Dia chi: %s, %s - Ma zip: %d", person1.address.street, person1.address.city, person1.address.zip);

	return 0;

}


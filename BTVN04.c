#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct{
	char title[100];
	char author[50];
	float price;
} Book;

int main(){

	Book books[3];
	
	for (int i = 0; i < 3; i++) {
		printf("Cuon thu %d:\n", i + 1);
		printf("Nhap ten sach: ");
		fgets(books[i].title, 100, stdin);
		books[i].title[strcspn(books[i].title, "\n")] = 0;
		printf("Nhap ten tac gia: ");
		fgets(books[i].author, 50, stdin);
		books[i].author[strcspn(books[i].author, "\n")] = 0;
		printf("Nhap gia: ");
		scanf("%f", &books[i].price);
		getchar();
	}
	
	printf("\n\nThong tin cac cuon sach vua nhap:\n");
	
	for (int i = 0; i < 3; i++) {
		printf("Cuon sach thu %d\n", i + 1);
		printf("Tieu de: %s\nTac gia: %s\nGia: %.2f\n", books[i].title, books[i].author, books[i].price);
	}

	return 0;

}


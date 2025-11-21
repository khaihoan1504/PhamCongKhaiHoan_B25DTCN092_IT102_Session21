#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct {
	char name[50];
	float price;
	int quantity;
} Product;

void input(Product products[]){
	for (int i = 0; i < 5; i++) {
		printf("San pham thu %d\n", i + 1);
		printf("Nhap ten san pham: ");
		fgets(products[i].name, 50, stdin);
		products[i].name[strcspn(products[i].name, "\n")] = 0;
		printf("Nhap gia san pham: ");
		scanf("%f", &products[i].price);
		printf("Nhap so luong san pham: ");
		scanf("%d", &products[i].quantity);
		getchar();
	}
}

void print(Product products[]){
	for (int i = 0; i < 5; i++) {
		printf("San pham %d:\n", i + 1);
		printf("Ten: %s\nGia: %.2f\nSo luong: %d\n", products[i].name, products[i].price, products[i].quantity);
	}
}

int main(){

	Product products[5];
	int sum = 0;
	input(products);
	printf("\n\n");
	print(products);
	for (int i = 0; i < 5; i++) {
		sum += (products[i].price) * (products[i].quantity);
	}
	
	printf("\n\nTong gia tri cac san pham la: %d", sum);
	
	return 0;

}


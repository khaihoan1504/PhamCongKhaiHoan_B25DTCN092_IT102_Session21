#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct{
	int id;
	char title[50];
	char type[50];
	char author[50];
	int price;
	
} Book;

void menu();
void input(Book books[], int *n);
void print(Book books[], int n);
void add(Book books[], int *n, int *pos);
void xoa(Book books[], int *n, int *id);
void update(Book books[], int n, int *id);
void increase(Book books[], int n);
void decrease(Book books[], int n);

int main(){

	int choice;
	int n;
	Book books[100];
	int flag = 0;
	int pos = 0;
	int id = 0;
	
	while (1) {
		system("cls");
		menu();
		scanf("%d", &choice);
		getchar();
		switch (choice) {
			case 1:{
				input(books, &n);
				flag = 1;
				break;
			}
			case 2:{
				if (flag == 0) {
					printf("Chua co cuon sach nao, hay nhap truoc !\n");
					break;
				}
				print(books, n);
				printf("Bam enter de tiep tuc ...");
				getchar();
				break;
			}
			case 3:{
				if (flag == 0) {
					printf("Chua co cuon sach nao, hay nhap truoc !\n");
					break;
				}
				add(books, &n, &pos);
				break;
			}
			case 4:{
				if (flag == 0) {
					printf("Chua co cuon sach nao, hay nhap truoc !\n");
					break;
				}
				xoa(books, &n, &id);
				break;
			}
			case 5:{
				if (flag == 0) {
					printf("Chua co cuon sach nao, hay nhap truoc !\n");
					break;
				}
				update(books, n, &id);
				break;
			}
			case 6:{
				if (flag == 0) {
					printf("Chua co cuon sach nao, hay nhap truoc !\n");
					break;
				}
				printf("\n1. Tang dan\n");
				printf("2. Giam dan\n");
				printf("Moi ban nhap lua chon: ");
				scanf("%d", &choice);
				getchar();
				switch (choice) {
					case 1:{
						increase(books, n);
						break;
					}
					case 2:{
						decrease(books, n);
						break;
					}
				}
				break;
			}
			case 0:{
				printf("\nDa thoat !");
				exit(0);
				break;
			}
			default: 
				printf("\nLua chon khong hop le !\n");
				printf("\nBam enter de tiep tuc ...");
				getchar();
				break;
		}
	}

	return 0;

}

void menu(){
	printf("MENU\n");
	printf("1. Nhap so luong va thong tin sach\n");
	printf("2. Hien thi thong tin sach\n");
	printf("3. Them sach vao vi tri\n");
	printf("4. Xoa sach theo ID sach\n");
	printf("5. Cap nhat thong tin sach theo ID sach\n");
	printf("6. Sap xep sach theo gia (tang/giam)\n");
	printf("0. Thoat\n");
	printf("Moi ban nhap lua chon: ");
	
}

void input(Book books[], int *n){
	printf("\nNhap so luong sach: ");
	scanf("%d", n);
	for (int i = 0; i < *n; i++) {
		printf("Nhap thong tin cuon sach thu %d\n", i + 1);
		printf("Nhap ID sach: ");
		scanf("%d", &books[i].id);
		getchar();
		printf("Nhap tieu de: ");
		fgets(books[i].title, 50, stdin);
		books[i].title[strcspn(books[i].title, "\n")] = 0;
		printf("Nhap the loai: ");
		fgets(books[i].type, 50, stdin);
		books[i].type[strcspn(books[i].type, "\n")] = 0;
		printf("Nhap ten tac gia: ");
		fgets(books[i].author, 50, stdin);
		books[i].author[strcspn(books[i].author, "\n")] = 0;
		printf("Nhap gia: ");
		scanf("%d", &books[i].price);
		getchar();
		printf("\n");
	}
}

void print(Book books[], int n){
	printf("\nCac cuon sach hien co:\n");
		for (int i = 0; i < n; i++) {
			printf("Cuon sach thu %d\n", i + 1);
			printf("ID: %d\nTen sach: %s\nThe loai: %s\nTac gia: %s\nGia: %d\n\n", books[i].id, books[i].title, books[i].type, books[i].author, books[i].price);
	}
}

void add(Book books[], int *n, int *pos){
	printf("\nNhap vi tri muon them sach: ");
	scanf("%d", pos);
	if (*pos < 0 || *pos > *n) {
		printf("Vi tri khong hop le !\n");
		return;
	}
	for (int i = *n; i > *pos; i--) {
		books[i] = books[i - 1];
	}
	printf("\nNhap thong tin cuon sach muon them\n");
	printf("Nhap ID sach: ");
	scanf("%d", &books[*pos].id);
	getchar();
	printf("Nhap tieu de: ");
	fgets(books[*pos].title, 50, stdin);
	books[*pos].title[strcspn(books[*pos].title, "\n")] = 0;
	printf("Nhap the loai: ");
	fgets(books[*pos].type, 50, stdin);
	books[*pos].type[strcspn(books[*pos].type, "\n")] = 0;
	printf("Nhap ten tac gia: ");
	fgets(books[*pos].author, 50, stdin);
	books[*pos].author[strcspn(books[*pos].author, "\n")] = 0;
	printf("Nhap gia: ");
	scanf("%d", &books[*pos].price);
	getchar();
	printf("\n");
	(*n)++;
}

void xoa(Book books[], int *n, int *id){
	int flag = 0;
	printf("\nNhap ID sach muon xoa: ");
	scanf("%d", id);
	getchar();
	for (int i = 0; i < *n; i++) {
		if (books[i].id == *id) {
			for (int j = i; j < *n - 1; j++) {
				books[j] = books[j + 1];
			}	
			(*n)--;
			flag = 1;
		} 
	}
	if (flag == 1) {
		printf("Da xoa thanh cong !\n");
	} else {
		printf("Khong co sach voi ID nay !\n");
	}
	printf("\nBam enter de tiep tuc ...");
	getchar();
}

void update(Book books[], int n, int *id){
	int flag = 0;
	printf("\nNhap ID sach muon cap nhat: ");
	scanf("%d", id);
	for (int i = 0; i < n; i++) {
		if (books[i].id == *id) {
			printf("\nNhap thong tin cuon sach muon cap nhat\n");
			printf("Nhap ID sach: ");
			scanf("%d", &books[i].id);
			getchar();
			printf("Nhap tieu de: ");
			fgets(books[i].title, 50, stdin);
			books[i].title[strcspn(books[i].title, "\n")] = 0;
			printf("Nhap the loai: ");
			fgets(books[i].type, 50, stdin);
			books[i].type[strcspn(books[i].type, "\n")] = 0;
			printf("Nhap ten tac gia: ");
			fgets(books[i].author, 50, stdin);
			books[i].author[strcspn(books[i].author, "\n")] = 0;
			printf("Nhap gia: ");
			scanf("%d", &books[i].price);
			getchar();
			printf("\n");
			flag = 1;
		}
	}
	if (flag == 1) {
		printf("Cap nhat thanh cong !\n");
	} else {
		printf("Khong co ID nao ton tai !\n");
	}
	printf("\nBam enter de tiep tuc ...");
	getchar();
}

void increase(Book books[], int n){
	for (int i = 0; i < n - 1; i++) {
		int increase = 0;
		for (int j = 0; j < n - 1 - i; j++) {
			if (books[j].price > books[j + 1].price) {
				Book temp = books[j];
				books[j] = books[j + 1];
				books[j + 1] = temp;
				increase = 1;
			}
		}
		if (increase == 0) break;
	}
	printf("\nSap xep tang dan thanh cong !\n");
	printf("\nBam enter de tiep tuc ...");
	getchar();
}

void decrease(Book books[], int n){
	for (int i = 0; i < n - 1; i++) {
		int increase = 0;
		for (int j = 0; j < n - 1 - i; j++) {
			if (books[j].price < books[j + 1].price) {
				Book temp = books[j];
				books[j] = books[j + 1];
				books[j + 1] = temp;
				increase = 1;
			}
		}
		if (increase == 0) break;
	}
	printf("\nSap xep giam dan thanh cong !\n");
	printf("\nBam enter de tiep tuc ...");
	getchar();
}

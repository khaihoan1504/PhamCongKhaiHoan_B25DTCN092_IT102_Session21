#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct{
	char name[50];
	int age;
	float grade;
} Student;

void input(Student students[]){
	for (int i = 0; i < 2; i++) {
		printf("Nhap thong tin sinh vien thu %d\n", i + 1);
		printf("Nhap ten: ");
		fgets(students[i].name, 50, stdin);
		students[i].name[strcspn(students[i].name, "\n")] = 0;
		printf("Nhap tuoi: ");
		scanf("%d", &students[i].age);
		printf("Nhap diem trung binh: ");
		scanf("%f", &students[i].grade);
		getchar();
		printf("\n");
	}
}

void print(Student students[]){
	printf("Thong tin hoc sinh vua nhap la:\n");
	for (int i = 0; i < 2; i++) {
		printf("Hoc sinh thu %d:\n", i + 1);
		printf("Ten: %s\nTuoi: %d\nDiem trung binh: %.2f\n", students[i].name, students[i].age, students[i].grade);
		printf("\n");
	}
}

void find(Student students[]){
	printf("Nhap ten hoc sinh muon tim kiem: ");
	char name[50];
	fgets(name, 50, stdin);
	name[strcspn(name, "\n")] = 0;
	for (int i = 0; i < 2; i++) {
		if (strcmp(name, students[i].name) == 0) {
			printf("Ket qua tim kiem:\nTen: %s\nTuoi: %d\nDiem trung binh: %.2f\n", students[i].name, students[i].age, students[i].grade);
			return;
		}
	}
	printf("Khong tim thay !");
}

int main(){

	Student students[5];
	input(students);
	printf("------------------------------------\n");
	print(students);
	printf("------------------------------------\n");
	find(students);
	
	return 0;

}


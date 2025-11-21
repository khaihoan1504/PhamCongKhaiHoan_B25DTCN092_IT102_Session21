#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct {
	char name[50];
	int age;
	float grade;
} student;

int main(){

	student student1;
	fgets(student1.name, 50, stdin);
	student1.name[strcspn(student1.name, "\n")] = 0;
	scanf("%d", &student1.age);
	scanf("%f", &student1.grade);
	
	printf("%s %d %.2f", student1.name, student1.age, student1.grade);

	return 0;

}


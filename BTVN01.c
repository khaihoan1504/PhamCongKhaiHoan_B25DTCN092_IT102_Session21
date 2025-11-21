#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct {
	char model[20];
	int year;
	char price[40];
} Car ;

int main(){

	Car myCar = {"Range Rover", 2025, "5,000,000,000 VND"};
	printf("%s %d %s", myCar.model, myCar.year, myCar.price);

	return 0;

}


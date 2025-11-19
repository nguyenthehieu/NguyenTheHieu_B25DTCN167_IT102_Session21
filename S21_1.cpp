#include<stdio.h>

struct Car{
	char model[50];
	int year;
	char price[50];
};

int main(){
	struct Car myCar = {"Porches", 2025, "100.000$$"};
	printf("Mau xa: %s\n",myCar.model);
	printf("Nam san xuat: %d\n",myCar.year);
	printf("Gia cua xe: %s\n",myCar.price);
	
	return 0;
}

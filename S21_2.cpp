#include<stdio.h>

struct Student{
	char name[50];
	int age;
	float grade;
};

int main(){
	struct Student student1;
	
	printf("Nhap ten: ");
	fgets(student1.name,50,stdin);
	
	printf("Nhap tuoi: ");
	scanf("%d", &student1.age);
	
	printf("Nhap diem trung binh: ");
	scanf("%f",&student1.grade);
	
	printf("\nThong tin cua hoc sinh: \nTen: %s \nTuoi: %d \nDiem trung binh: %.2f\n",student1.name,student1.age,student1.grade);
}

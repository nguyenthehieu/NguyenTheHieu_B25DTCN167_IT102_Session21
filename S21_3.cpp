#include<stdio.h>

struct Address{
	char street[100];
	char city[50];
	int zip; //ma buu dien
};

struct Person{
	char name[50];
	int age;
	struct Address addr;
};

int main(){
	struct Person person1;
	
	printf("Nhap ten: ");
	fgets(person1.name,50,stdin);
	
	printf("Nhap tuoi: ");
	scanf("%d",&person1.age);
	getchar();
	
	printf("Nhap ten duong (dia chi): ");
	fgets(person1.addr.street,100,stdin);
	
	printf("Nhap ten thanh pho (dia chi): ");
	fgets(person1.addr.city,50,stdin);
	
	printf("Nhap ma buu dien: ");
	scanf("%d",&person1.addr.zip);
	
	printf("Thong tin: \n ");
	printf("Ten: %s - Tuoi: %d -Dia chi: Duong %s, Thanh pho %s, %d",person1.name,person1.age,person1.addr.street,
	 person1.addr.city,person1.addr.zip );
	
	return 0;
}

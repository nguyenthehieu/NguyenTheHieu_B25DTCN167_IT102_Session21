#include<stdio.h>

struct Book{
	char title[100];
	char author[50];
	float price;
};

int main(){
	struct Book books[3];
	for(int i=0; i<3; i++){
		printf("<<----Cuon sach %d---->>\n", i+1);
		printf("Nhap ten sach: ");
		fgets(books[i].title,100,stdin);
		
		printf("Nhap ten tac gia: ");
		fgets(books[i].author,50,stdin);
		
		printf("Nhap gia sach: ");
		scanf("%f",&books[i].price);
		getchar();
	}
	for(int i = 0; i<3; i++){
		printf("<<----Cuon sach %d---->>\n", i+1);
		printf("Ten sach: %s\n", books[i].title);
		printf("Ten tac gia: %s\n",books[i].author);
		printf("Gia sach: %.2f\n",books[i].price);
	}
	return 0;
}

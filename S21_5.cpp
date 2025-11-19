#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float total = 0;

    for (int i = 0; i < 5; i++) {
        printf("<<--- San pham %d --- >>\n", i + 1);

        printf("Nhap ten san pham: ");
        fgets(products[i].name, 50, stdin);

        printf("Nhap gia san pham: ");
        scanf("%f", &products[i].price);

        printf("Nhap so luong san pham: ");
        scanf("%d", &products[i].quantity);

        getchar();

        
        total += products[i].price * products[i].quantity;
    }

    printf("\nTong gia tri tat ca san pham: %.2f\n", total);

    return 0;
}


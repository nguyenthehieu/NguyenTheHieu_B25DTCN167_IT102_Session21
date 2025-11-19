#include <stdio.h>
#include <string.h>

struct Product {
    char id[20];
    char name[50];
    float importPrice;
    float sellPrice;
    int quantity;
};

int findProduct(struct Product products[], int n, char id[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].id, id) == 0)
            return i;   
    }
    return -1;          
}

void inputProducts(struct Product products[], int *n, float *revenue) {
    printf("\nNhap so luong san pham ban dau: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\nNhap thong tin san pham %d:\n", i + 1);

        printf("Ma san pham: ");
        fgets(products[i].id, 20, stdin);
        products[i].id[strcspn(products[i].id, "\n")] = '\0';

        printf("Ten san pham: ");
        fgets(products[i].name, 50, stdin);
        products[i].name[strcspn(products[i].name, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &products[i].importPrice);

        printf("Gia ban: ");
        scanf("%f", &products[i].sellPrice);

        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar();

        *revenue -= products[i].quantity * products[i].importPrice;
    }
}

void displayProducts(struct Product products[], int n) {
    printf("\n===== DANH SACH SAN PHAM =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSan pham %d:\n", i + 1);
        printf("Ma SP: %s\n", products[i].id);
        printf("Ten SP: %s\n", products[i].name);
        printf("Gia nhap: %.2f\n", products[i].importPrice);
        printf("Gia ban: %.2f\n", products[i].sellPrice);
        printf("So luong: %d\n", products[i].quantity);
    }
}

void importProduct(struct Product products[], int *n, float *revenue) {
    char id[20];
    printf("\nNhap ma san pham muon nhap: ");
    getchar();
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    int pos = findProduct(products, *n, id);
    int qty;

    if (pos != -1) {
        printf("San pham da ton tai. Nhap so luong muon them: ");
        scanf("%d", &qty);
        products[pos].quantity += qty;
        *revenue -= qty * products[pos].importPrice;
        printf("Da cap nhat so luong.\n");
    } else {
        printf("\nSan pham moi. Nhap thong tin:\n");

        strcpy(products[*n].id, id);

        printf("Ten san pham: ");
        getchar();
        fgets(products[*n].name, 50, stdin);
        products[*n].name[strcspn(products[*n].name, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &products[*n].importPrice);

        printf("Gia ban: ");
        scanf("%f", &products[*n].sellPrice);

        printf("So luong: ");
        scanf("%d", &products[*n].quantity);

        *revenue -= products[*n].quantity * products[*n].importPrice;

        (*n)++;
        printf("Da them san pham moi!\n");
    }
}

void updateProduct(struct Product products[], int n) {
    char id[20];
    printf("\nNhap ma san pham can cap nhat: ");
    getchar();
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    int pos = findProduct(products, n, id);

    if (pos == -1) {
        printf("Khong tim thay san pham!\n");
        return;
    }

    printf("\nCap nhat thong tin san pham:\n");
    printf("Ten san pham moi: ");
    fgets(products[pos].name, 50, stdin);
    products[pos].name[strcspn(products[pos].name, "\n")] = '\0';

    printf("Gia nhap moi: ");
    scanf("%f", &products[pos].importPrice);

    printf("Gia ban moi: ");
    scanf("%f", &products[pos].sellPrice);

    printf("Cap nhat thanh cong!\n");
}

void sortProducts(struct Product products[], int n, int type) {
    struct Product temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((type == 1 && products[i].sellPrice > products[j].sellPrice) ||
                (type == 2 && products[i].sellPrice < products[j].sellPrice)) 
            {
                temp = products[i];
                products[i] = products[j];
                products[j] = temp;
            }
        }
    }
    printf("Da sap xep san pham!\n");
}

void searchProduct(struct Product products[], int n) {
    char key[50];
    printf("\nNhap ten san pham can tim: ");
    getchar();
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].name, key) == 0) {
            printf("\nSan pham tim thay:\n");
            printf("Ma SP: %s\n", products[i].id);
            printf("Ten SP: %s\n", products[i].name);
            printf("Gia nhap: %.2f\n", products[i].importPrice);
            printf("Gia ban: %.2f\n", products[i].sellPrice);
            printf("So luong: %d\n", products[i].quantity);
            return;
        }
    }
    printf("Khong tim thay san pham!\n");
}

void sellProduct(struct Product products[], int n, float *revenue) {
    char id[20];
    printf("\nNhap ma san pham muon ban: ");
    getchar();
    fgets(id, 20, stdin);
    id[strcspn(id, "\n")] = '\0';

    int pos = findProduct(products, n, id);

    if (pos == -1) {
        printf("San pham khong ton tai!\n");
        return;
    }
    if (products[pos].quantity == 0) {
        printf("San pham da het hang!\n");
        return;
    }

    int qty;
    printf("Nhap so luong muon ban: ");
    scanf("%d", &qty);

    if (qty > products[pos].quantity) {
        printf("Khong du hang de ban!\n");
        return;
    }

    products[pos].quantity -= qty;
    *revenue += qty * products[pos].sellPrice;

    printf("Ban thanh cong!\n");
}

int main() {
    struct Product products[100];
    int n = 0;
    int choice;
    float revenue = 0;    

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap so luong & thong tin san pham\n");
        printf("2. Hien thi danh sach san pham\n");
        printf("3. Nhap san pham vao kho (them so luong)\n");
        printf("4. Cap nhat thong tin san pham\n");
        printf("5. Sap xep theo gia (1: tang, 2: giam)\n");
        printf("6. Tim kiem san pham\n");
        printf("7. Ban san pham\n");
        printf("8. Xem doanh thu hien tai\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputProducts(products, &n, &revenue); break;
            case 2: displayProducts(products, n); break;
            case 3: importProduct(products, &n, &revenue); break;
            case 4: updateProduct(products, n); break;
            case 5: {
                int type;
                printf("Chon 1: tang | 2: giam: ");
                scanf("%d", &type);
                sortProducts(products, n, type);
                break;
            }
            case 6: searchProduct(products, n); break;
            case 7: sellProduct(products, n, &revenue); break;
            case 8: printf("\nDoanh thu hien tai: %.2f\n", revenue); break;
            case 9: printf("Thoat chuong trinh...\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while (choice != 9);

    return 0;
}


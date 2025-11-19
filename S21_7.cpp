#include <stdio.h>
#include <string.h>

struct Book {
    char id[20];
    char name[50];
    char author[50];
    float price;
    char category[30];
};

void inputBooks(struct Book books[], int *n) {
    printf("\nNhap so luong sach: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\nNhap thong tin sach %d:\n", i + 1);

        printf("Ma sach: ");
        fgets(books[i].id, 20, stdin);
        books[i].id[strcspn(books[i].id, "\n")] = '\0';

        printf("Ten sach: ");
        fgets(books[i].name, 50, stdin);
        books[i].name[strcspn(books[i].name, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].author, 50, stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("The loai: ");
        fgets(books[i].category, 30, stdin);
        books[i].category[strcspn(books[i].category, "\n")] = '\0';
    }
}

void displayBooks(struct Book books[], int n) {
    printf("\n===== DANH SACH SACH =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ma sach: %s\n", books[i].id);
        printf("Ten sach: %s\n", books[i].name);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia tien: %.2f\n", books[i].price);
        printf("The loai: %s\n", books[i].category);
    }
}

void addBook(struct Book books[], int *n) {
    int pos;
    printf("\nNhap vi tri muon them (0 - %d): ", *n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    struct Book newBook;

    printf("\nNhap thong tin sach moi:\n");
    printf("Ma sach: ");
    fgets(newBook.id, 20, stdin);
    newBook.id[strcspn(newBook.id, "\n")] = '\0';

    printf("Ten sach: ");
    fgets(newBook.name, 50, stdin);
    newBook.name[strcspn(newBook.name, "\n")] = '\0';

    printf("Tac gia: ");
    fgets(newBook.author, 50, stdin);
    newBook.author[strcspn(newBook.author, "\n")] = '\0';

    printf("Gia tien: ");
    scanf("%f", &newBook.price);
    getchar();

    printf("The loai: ");
    fgets(newBook.category, 30, stdin);
    newBook.category[strcspn(newBook.category, "\n")] = '\0';

    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    books[pos] = newBook;
    (*n)++;

    printf("Da them sach thanh cong!\n");
}

void deleteBook(struct Book books[], int *n) {
    char deleteId[20];
    printf("\nNhap ma sach muon xoa: ");
    getchar();
    fgets(deleteId, 20, stdin);
    deleteId[strcspn(deleteId, "\n")] = '\0';

    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, deleteId) == 0) {
            for (int j = i; j < *n - 1; j++) {
                books[j] = books[j + 1];
            }
            (*n)--;
            printf("Da xoa sach thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void updateBook(struct Book books[], int n) {
    char updateId[20];
    printf("\nNhap ma sach muon cap nhat: ");
    getchar();
    fgets(updateId, 20, stdin);
    updateId[strcspn(updateId, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, updateId) == 0) {
            printf("\nCap nhat thong tin sach:\n");

            printf("Ten sach moi: ");
            fgets(books[i].name, 50, stdin);
            books[i].name[strcspn(books[i].name, "\n")] = '\0';

            printf("Tac gia moi: ");
            fgets(books[i].author, 50, stdin);
            books[i].author[strcspn(books[i].author, "\n")] = '\0';

            printf("Gia tien moi: ");
            scanf("%f", &books[i].price);
            getchar();

            printf("The loai moi: ");
            fgets(books[i].category, 30, stdin);
            books[i].category[strcspn(books[i].category, "\n")] = '\0';

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void sortBooks(struct Book books[], int n, int option) {
    struct Book temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((option == 1 && books[i].price > books[j].price) ||
                (option == 2 && books[i].price < books[j].price)) {
                temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    printf("\nDa sap xep sach thanh cong!\n");
}

void searchBookByName(struct Book books[], int n) {
    char key[50];
    printf("\nNhap ten sach can tim: ");
    getchar();
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].name, key) == 0) {
            printf("\n==> Da tim thay sach:\n");
            printf("Ma sach: %s\n", books[i].id);
            printf("Ten sach: %s\n", books[i].name);
            printf("Tac gia: %s\n", books[i].author);
            printf("Gia tien: %.2f\n", books[i].price);
            printf("The loai: %s\n", books[i].category);
            return;
        }
    }
    printf("Khong tim thay sach!\n");
}

int main() {
    struct Book books[100];
    int n = 0;
    int choice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (1: Tang, 2: Giam)\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputBooks(books, &n);
                break;
            case 2:
                displayBooks(books, n);
                break;
            case 3:
                addBook(books, &n);
                break;
            case 4:
                deleteBook(books, &n);
                break;
            case 5:
                updateBook(books, n);
                break;
            case 6: {
                int opt;
                printf("Lua chon (1. Tang | 2. Giam): ");
                scanf("%d", &opt);
                sortBooks(books, n, opt);
                break;
            }
            case 7:
                searchBookByName(books, n);
                break;
            case 8:
                printf("Thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}


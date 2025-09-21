#include <stdio.h>

struct book {
    char title[50];
    char author[50];
    float price;
};

int main() {
    struct book b[3];


    for (int i = 0; i < 3; i++) {
        printf("Enter details of book %d:\n", i + 1);

        printf("Title: ");
        fgets(b[i].title, sizeof(b[i].title), stdin);

        printf("Author: ");
        fgets(b[i].author, sizeof(b[i].author), stdin);

        printf("Price: ");
        scanf("%f", &b[i].price);

        getchar();
        printf("\n");
    }

    printf("Book Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("Book %d:\n", i + 1);
        printf("Title : %s", b[i].title);
        printf("Author: %s", b[i].author);
        printf("Price : %.2f\n\n", b[i].price);
    }

    return 0;
}

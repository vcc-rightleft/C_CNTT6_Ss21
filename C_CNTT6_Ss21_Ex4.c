#include <stdio.h>
#include <string.h>

struct Book {
    char title[50];
    char author[50];
    float price;
};
int main(void) {
    struct Book book[3];
    for (int i=0; i < 3; i++) {
        printf("Book name: ");
        fgets(book[i].title, 50, stdin);
        book[i].title[strcspn(book[i].title, "\n")] = '\0';
        printf("Book author: ");
        fgets(book[i].author, 50, stdin);
        book[i].author[strcspn(book[i].author, "\n")] = '\0';
        printf("Book price: ");
        scanf("%f", &book[i].price);
        getchar();
    }
    for (int i=0; i < 3; i++) {
        printf("Book name:%s\n",book[i].title);
        printf("Book author:%s\n",book[i].author);
        printf("Price: %.2f\n", book[i].price);
    }
}
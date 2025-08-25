#include <stdio.h>
#include <string.h>

struct Poduct {
    char name[50];
    float price;
    int quantity;
};
int main(void) {
    int sum;
    struct Poduct poduct[5];
    for (int i = 0; i < 1 ; i++) {
        printf("Enter name:");
        fgets(poduct[i].name, 50, stdin);
        poduct[i].name[strcspn(poduct[i].name,"\n")]='\0';
        printf("Enter price:");
        scanf("%f", &poduct[i].price);
        getchar();
        printf("Enter quantity:");
        scanf("%d", &poduct[i].quantity);
        getchar();
        sum = poduct[i].price*poduct[i].quantity;
    }
    for (int i = 0; i < 1; i++) {
        printf("Name: %s\n", poduct[i].name);
        printf("Price: %.2f\n", poduct[i].price);
        printf("Quantity: %d\n", poduct[i].quantity);
        printf("Sum:%d\n",sum);
    }
}
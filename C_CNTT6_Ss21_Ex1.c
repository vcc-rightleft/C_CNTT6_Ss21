#include <stdio.h>
struct car {
    char model[100];
    int year;
    int price;
};
int main() {
    struct car myCar={
    "Vf9",
    2020,
        1000000
    };
    printf("Ten: %s\n",myCar.model);
    printf("gia tien: %d\n",myCar.price);
    printf("nam: %d\n",myCar.year);
}
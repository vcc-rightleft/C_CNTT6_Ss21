#include <stdio.h>
#include <string.h>

struct Address {
    char stret[100];
    char city[50];
    int zip;
};
    struct Person {
        char name[100];
        int age;
        struct Address address;
};
int main() {
    struct Person person;
    printf("Student name: ");
    fgets(person.name, 50, stdin);
    person.name[strcspn(person.name, "\n")] = '\0';
    printf("Student age: ");
    scanf("%d", &person.age);
    getchar();

    printf("Student address street: ");
    fgets(person.address.stret,100,stdin);
    person.address.stret[strcspn(person.address.stret, "\n")] = '\0';

    printf("Student address city: ");
    fgets(person.address.city,50,stdin);
    person.address.city[strcspn(person.address.city, "\n")] = '\0';

    printf("Student address zip: ");
    scanf("%d", &person.address.zip);
    getchar();

    printf("Student address name:%s\n", person.name);
    printf("Student address age:%d\n",person.age);
    printf("Student address address street:%s\n",person.address.stret);
    printf("Student address city:%s\n",person.address.city);
    printf("Student address zip:%d\n",person.address.zip);
}
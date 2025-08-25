#include <stdio.h>
#include <string.h>

struct Studen {
    char name[50];
    int age;
    float grade;
};
int main() {
    struct Studen student1;
    printf("Student name: ");
    fgets(student1.name, 50, stdin);
    student1.name[strcspn(student1.name, "\n")] = '\0';
    printf("Student age: ");
    scanf("%d", &student1.age);
    getchar();
    printf("Student grade: ");
    scanf("%f", &student1.grade);
    getchar();
    printf("Student name: %s\n",student1.name);
    printf("Student age: %d\n",student1.age);
    printf("Student grade: %f\n",student1.grade);
}
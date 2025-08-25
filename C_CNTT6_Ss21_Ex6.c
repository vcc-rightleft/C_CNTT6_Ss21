#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};
int main() {
    char find[50];
    int flag = 0;
    struct Student student[5];
    for (int i = 0; i < 5 ; i++) {
        printf("Emter name: ");
        fgets(student[i].name, 50, stdin);
        student[i].name[strcspn(student[i].name,"\n")] = '\0';

        printf("Emter age: ");
        scanf("%d", &student[i].age);
        getchar();
        printf("Emter grade: ");
        scanf("%f", &student[i].grade);
        getchar();
    };
    printf("Nhap vao ten hoc sinh: ");
    fgets(find, 50, stdin);
    find[strcspn(find,"\n")] = '\0';
    for (int i = 0; i < 5 ; i++) {
        if (strcmp(find, student[i].name) == 0) {
            printf("Ten hoc sinh name: %s\n", student[i].name);
            printf("Tuoi age: %d\n", student[i].age);
            printf("Diem grade: %.2f\n", student[i].grade);
        }
    }
}
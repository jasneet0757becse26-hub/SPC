#include<stdio.h>
int main()
{
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\nName: %s", name);
    printf("\nAge: %d", age);
    printf("\nMarks: %.2f, %.2f, %.2f", m1, m2, m3);

    return 0;
}

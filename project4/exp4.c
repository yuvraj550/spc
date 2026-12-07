#include <stdio.h>
int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total;
    printf("Enter your name and age:");
    scanf("%s %d",&name,&age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    total = m1 + m2 + m3;
    printf("\n----- Student Details -----\n");
    printf("Name: %s\n Age: %d\n", name,age);
    printf("Marks: %.2f %.2f %.2f\n", m1, m2, m3);
    printf("Total Marks: %.2f\n", total);
    return 0;
}
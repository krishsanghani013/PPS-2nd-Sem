#include <stdio.h>
void main()
{
    char name[50];
    int roll;
    float m1, m2, m3, m4, total, percentage;

    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter marks of 4 subjects: ");
    scanf("%f %f %f %f", &m1, &m2, &m3, &m4);

    total = m1 + m2 + m3 + m4;
    percentage = (total / 400.0) * 100.0;

    printf("Name: %s\n", name);
    printf("Roll No: %d\n", roll);
    printf("Percentage: %.2f%%\n", percentage);
}
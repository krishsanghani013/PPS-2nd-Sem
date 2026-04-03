#include <stdio.h>

void main()
{
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);

    (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) ? printf("leap year.\n") : printf("is not a leap year.\n");
}

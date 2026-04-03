#include <stdio.h>

void main()
{
    int num;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    printf("Roman numeral: ");
    int i;
    int n;
    n = num / 1000;
    for (i = 0; i < n; i++)
        printf("M");
    num = num % 1000;

    if (num >= 900)
    {
        printf("CM");
        num -= 900;
    }

    if (num >= 500)
    {
        printf("D");
        num -= 500;
    }

    if (num >= 400)
    {
        printf("CD");
        num -= 400;
    }

    n = num / 100;

    for (i = 0; i < n; i++)
        printf("C");
    num = num % 100;

    if (num >= 90)
    {
        printf("XC");
        num -= 90;
    }

    if (num >= 50)
    {
        printf("L");
        num -= 50;
    }

    if (num >= 40)
    {
        printf("XL");
        num -= 40;
    }

    n = num / 10;

    for (i = 0; i < n; i++)
        printf("X");
    num = num % 10;

    if (num >= 9)
    {
        printf("IX");
        num -= 9;
    }

    if (num >= 5)
    {
        printf("V");
        num -= 5;
    }

    if (num >= 4)
    {
        printf("IV");
        num -= 4;
    }

    for (i = 0; i < num; i++)
        printf("I");

    printf("\n");
}

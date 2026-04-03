#include <stdio.h>
void main()
{
    int a, b;

    printf("enter num");
    scanf("%d&d", &a, &b);

    if (a & b)
    {
        printf("same");
    }
    else
    {
        printf("not same");
    }
}
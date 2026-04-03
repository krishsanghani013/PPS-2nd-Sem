#include <stdio.h>
void main()
{
    int n, x;

    printf("Enter number:");
    scanf("%d", &n);

    if (n & (!1))
    {
        printf("even");
    }
    else
    {
        printf("odd");
    }
}
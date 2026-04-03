#include <stdio.h>
void main()
{
    int a, b, c;

    printf("Enter two numbers:");
    scanf("%f%f", &a, &b);

    if (a * b > a / 2)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
}
#include <stdio.h>
void main()
{
    int a = 0, b = 1, sum = 0, n;

    printf("Enter N:");
    scanf("%d", &n);

    while (a <= n)
    {
        sum = sum + a;
        printf("%d", a);
        a = b;
        b = sum;
    }
}
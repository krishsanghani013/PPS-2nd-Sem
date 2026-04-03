#include <stdio.h>

void main()
{
    int n, i, j, fact = 1, temp = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            temp += fact;
        }
        fact = temp;
        temp = 0;
    }

    printf("Factorial of %d = %d\n", n, fact);
}

#include <stdio.h>

void main()
{
    int n, i, j;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Prime numbers between 1 and %d are: ", n);

    for (i = 2; i <= n; i++)
    {
        for (j = 2; j <= i - 1; j++)
        {
            if (i % j == 0)
                break;
        }

        if (j == i)
            printf("%d ", i);
    }
}

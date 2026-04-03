#include <stdio.h>

void main()
{
    int n, i, temp;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factors of %d are: ", n);
    for (i = 1; i <= n; i++)
    {
        temp = n;

        while (temp >= i)
        {
            temp = temp - i;
        }
        if (temp == 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}
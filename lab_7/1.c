#include <stdio.h>

void main()
{
    int n, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Series: ");

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 1)
        {

            sum += i;
            if (i == 1)
            {
                printf("%d", i);
            }
            else
            {
                printf(" + %d", i);
            }
        }
        else
        {

            sum -= i;
            printf(" - %d", i);
        }
    }

    printf("\nSum = %d\n", sum);
}

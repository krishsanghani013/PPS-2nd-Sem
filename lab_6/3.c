#include <stdio.h>
void main()
{
    int n, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (int i = 1; i <= 2 * n; i++)
    {
        if (i % 2 != 0)
        {
            sum += i;
        }
    }
    printf("Sum of odd numbers from 1 to %d is %d:  ", 2 * n, sum);
}
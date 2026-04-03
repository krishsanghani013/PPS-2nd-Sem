#include <stdio.h>

void main()
{
    int x, y, i, j;
    int result = 1, temp = 0;

    printf("Enter base (x): ");
    scanf("%d", &x);

    printf("Enter exponent (y): ");
    scanf("%d", &y);

    for (i = 1; i <= y; i++)
    {
        temp = 0;
        for (j = 1; j <= x; j++)
        {
            temp += result;
        }
        result = temp;
    }

    printf("%d^%d = %d\n", x, y, result);
}
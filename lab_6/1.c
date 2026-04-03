#include <stdio.h>
void main()
{
    int n, i;
    printf("Enter number:");
    scanf("%d", &n);

    while (i <= n)
    {
        if (i % 2 == 0)
        {
            printf("i");
        }
        i++;
    }
}
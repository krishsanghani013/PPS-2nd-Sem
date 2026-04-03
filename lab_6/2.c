#include <stdio.h>
void main()
{
    int a, b;
    printf("Enter num start and end:");
    scanf("%d%d", &a, &b);

    while (a <= b)
    {
        if (a % 2 == 0 && a % 5 != 0)
        {
            printf("%d  ", a);
        }
        a++;
    }
}
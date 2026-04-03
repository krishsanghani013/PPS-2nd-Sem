#include <stdio.h>
void main()
{
    int n;

    printf("ENter number");
    scanf("%d", &n);

    if (n <= 10)
    {
        printf("%d", 3 * n + 5);
    }
    else
    {
        printf("%d", 8 * n + 5);
    }
}
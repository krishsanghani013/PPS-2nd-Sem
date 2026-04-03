#include <stdio.h>
void main()
{
    int a, b;

    printf("Enter Numbers:");
    scanf("%d%d", &a, &b);

    if (a % 6 == 0 && b % 6 == 0 && a % 7 == 0 && b % 7 == 0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
}
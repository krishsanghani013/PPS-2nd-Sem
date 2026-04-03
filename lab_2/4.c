#include <stdio.h>
void main()
{
    int a, b;

    printf("Enter Number:");
    scanf("%d%d", &a, &b);

    if (a % b == 0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
}
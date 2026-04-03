#include <stdio.h>
void main()
{
    int a, q, d, p;
    // printf("wafer = 100ruppes");

    printf("Enter Items and price");
    scanf("%d%d", &a, &p);

    // int x = a * p;

    if (a * p > 1000)
    {
        printf("%d", (a * p) * 10 / 100);
    }
}
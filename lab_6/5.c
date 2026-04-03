#include <stdio.h>
void main()
{
    float n, sum = 0, m;
    int i = 0;
    printf("Enter number that you want to sum:");
    scanf("%f", &n);

    while (i <= n)
    {
        printf("Enter numbers:");
        scanf("%d", m);
        sum = sum + m;
        i++;
    }
    printf("average= %d", sum / n);
}
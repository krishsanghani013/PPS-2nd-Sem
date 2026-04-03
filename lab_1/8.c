#include <stdio.h>

void main()
{
    float cost, discount, total;
    scanf("%f %f", &cost, &discount);

    total = cost - (cost * discount / 100);

    printf("%f", total);
}

#include <stdio.h>
void main()
{
    int cost, selling, profit, loss;

    printf("Enter cost price and selling price:");
    scanf("%d%d", &cost, &selling);

    int sum = selling - cost;

    if (sum > cost)
    {
        profit = sum;
        printf("profit is = %d", &profit);
    }
    else
    {
        loss = sum;
        printf("loss is =%d", &loss);
    }
}
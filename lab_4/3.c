#include <stdio.h>

void main()
{
    int order_qty, stock_qty, credit;

    printf("Enter order quantity: ");
    scanf("%d", &order_qty);
    printf("Enter stock quantity: ");
    scanf("%d", &stock_qty);
    printf("Is credit OK? (1 for Yes, 0 for No): ");
    scanf("%d", &credit);

    if (credit == 0)
    {
        printf("Order not supplied. Credit not OK. Intimation sent.\n");
    }
    else
    {
        if (order_qty <= stock_qty)
        {
            printf("Order supplied: %d units.\n", order_qty);
        }
        else
        {
            printf("Order supplied: %d units.\n", stock_qty);
            printf("Balance %d units will be shipped later. Intimation sent.\n", order_qty - stock_qty);
        }
    }
}

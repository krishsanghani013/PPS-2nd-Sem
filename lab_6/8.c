#include <stdio.h>
void main()
{
    int op, n, i = 1, co = 0;
    while (1)
    {

        printf("Select option: 1. Factorial of a number, 2. Prime or not, 3. Odd or even, 4. Exit:");
        scanf("%d", &op);

        printf("Enter number:");
        scanf("%d", &n);

        switch (op)
        {
        case 1:
            while (i <= n)
            {
                if (n % i == 0)
                {
                    printf("%d    ", i);
                }
                i++;
            }

            break;
        case 2:
            while (i <= n)
            {
                if (n % i == 0)
                {
                    co++;
                }
                if (co == n)
                {
                    printf("PRIME");
                }
                else
                {
                    printf("NOT PRIME");
                }
                i++;
            }

        case 3:
            if (n % 2 == 0)
            {
                printf("EVEN");
            }
            else if (n % 2 != 0)
            {
                printf("ODD");
            }
        default:
            break;
        }
    }
}
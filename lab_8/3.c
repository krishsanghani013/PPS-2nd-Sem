#include <stdio.h>
void main()
{

    int a, b, c;

    printf("Enter Triangle side a b and c : ");
    scanf("%d%d%d", &a, &b, &c);

    for (int a = 1; a <= 100; a++)
    {
        for (int b = a; b <= 100; b++)
        {
            for (int c = b; c <= 100; c++)
            {
                if ((a * a + b * b) == (c * c))
                {
                    printf("Triangle can be formed with sides %d %d %d\n", a, b, c);
                }
            }
        }
    }
}
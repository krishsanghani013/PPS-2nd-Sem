#include <stdio.h>
void main()
{
    int charge, hour;
    char x;

    printf("enter vehical type:");
    scanf("%c", &x);

    if (x == 'c')
    {
        printf("enter hour:");
        scanf("%d", &hour);

        printf("%d", hour * 2);
    }
    else if (x == 'b')
    {
        printf("enter hour:");
        scanf("%d", &hour);

        printf("%d", hour * 3);
    }
    else if (x == 't')
    {
        printf("enter hour:");
        scanf("%d", &hour);

        printf("%d", hour * 4);
    }
}
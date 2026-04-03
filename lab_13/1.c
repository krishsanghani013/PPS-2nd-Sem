#include <stdio.h>
#include <string.h>

void main()
{
    char num[1000];
    int i, len, digit, carry = 1;

    printf("Enter a large number: ");
    scanf("%s", num);

    len = strlen(num);

    for (i = len - 1; i >= 0; i--)
    {
        digit = (num[i] - '0') + carry;

        num[i] = (digit % 10) + '0';
        carry = digit / 10;

        if (carry == 0)
            break;
    }

    if (carry == 1)
    {
        printf("Result: 1%s", num);
    }
    else
    {
        printf("Result: %s", num);
    }
}

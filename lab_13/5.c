#include <stdio.h>
#include <string.h>

void main()
{
    char a[100], b[100], result[200];
    int i, j, k = 0;
    int carry = 0, sum;

    printf("Enter first binary string: ");
    scanf("%s", a);

    printf("Enter second binary string: ");
    scanf("%s", b);

    i = strlen(a) - 1;
    j = strlen(b) - 1;

    while (i >= 0 || j >= 0 || carry != 0)
    {
        sum = carry;

        if (i >= 0)
        {
            sum += a[i] - '0';
            i--;
        }

        if (j >= 0)
        {
            sum += b[j] - '0';
            j--;
        }

        result[k++] = (sum % 2) + '0';
        carry = sum / 2;
    }

    printf("Binary Sum: ");
    for (i = k - 1; i >= 0; i--)
    {
        printf("%c", result[i]);
    }
}

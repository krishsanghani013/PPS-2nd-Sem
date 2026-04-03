#include <stdio.h>

int main()
{
    int num, base, rem, i = 0;
    char result[65];
    char digits[] = "0123456789ABCDEF";

    printf("Enter a decimal number: ");
    scanf("%d", &num);
    printf("Enter the base (2-16): ");
    scanf("%d", &base);

    if (base < 2 || base > 16)
    {
        printf("Invalid base!\n");
        return 1;
    }
    if (num == 0)
    {
        printf("0 in base %d is 0\n", base);
        return 0;
    }

    int original = num;
    while (num > 0)
    {
        rem = num % base;
        result[i++] = digits[rem];
        num /= base;
    }
    result[i] = '\0';

    printf("%d in base %d is ", original, base);
    for (int j = i - 1; j >= 0; j--)
    {
        printf("%c", result[j]);
    }
    printf("\n");

    return 0;
}

#include <stdio.h>

void main()
{
    int n, temp, digit, count = 0;
    int sum = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for (; temp > 0; temp = temp / 10)
    {
        count++;
    }

    temp = n;

    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");
}

#include <stdio.h>

void main()
{
    float num, guess;

    printf("Enter a number: ");
    scanf("%f", &num);

    guess = num / 2;

    while ((guess * guess - num) > 0.0001)
    {
        guess = (guess + num / guess) / 2;
    }

    printf("Square root = %.3f", guess);
}

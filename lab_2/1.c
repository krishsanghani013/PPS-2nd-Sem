#include <stdio.h>
void main()
{
    float a, b;

    printf("Enter two Numbers:");
    scanf("%f%f", &a, &b);

    if (a * b >= 100)
    {
        printf("Greater than or equal to 100");
    }
    else{
        printf("Not greater than or qual to 100");
    }
}
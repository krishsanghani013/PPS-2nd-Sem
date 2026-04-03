#include <stdio.h>
void main()
{
    char x;

    printf("enter:");
    scanf("%c", &x);

    if (x >= 'a' && x <= 'z')
    {
        printf("small letter");
    }
    else if (x >= 'A' && x <= 'Z')
    {
        printf("big letter");
    }
    else if (x >= 0 && x <= 9)
    {
        printf("digit");
    }
    else if ((x >= '0' && x <= '47') || (x >= '58' && x <= '64') || (x >= '91' && x <= '96') || (x >= '123' && x <= '127'))
    {
        printf("special character");
    }
}
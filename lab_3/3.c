#include <stdio.h>
void main()
{
    int age;
    char sex, status;

    printf("enter age, sex and startus:");
    scanf("%d,%c%c", &age, &sex, &status);

    printf("m for married. um for unmarried. m for male. f for female.");

    if (status == 'm')
    {
        printf("valid");
    }
    else if (status == 'um' && sex == 'm' && age > 30)
    {
        printf("valid");
    }
    else if (status == 'um' && sex == 'f' && age > 25)
    {
        printf("valid");
    }
    else
    {
        printf("not valid");
    }
}
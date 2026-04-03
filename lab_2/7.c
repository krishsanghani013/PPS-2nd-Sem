#include <stdio.h>
void main()
{
    int join, current, salary;

    printf("enter joined year :");
    scanf("%d", &join);

    printf("/n");

    printf("enter current year:");
    scanf("%d", &current);

    printf("enter current salary:");
    scanf("%d", &salary);

    int x = current - join;

    if (x >= 3)
    {
        printf("Given total bonus salary: %d", salary + 2500);
    }
    else
    {
        printf("work more");
    }
}
#include <stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};
int getDays(int m)
{
    int arr[12] = {31, 28, 31, 30, 31, 30, 31, 30, 31, 30, 31, 30};

    return arr[m - 1];
}
int LeapYear(int year)
{
    return (year % 4 == 0) && (year % 100 != 0 || year % 400 == 0);
}

int ValidDates(struct Date d)
{
    int day;

    if (d.day < 1 || d.day > 31 || d.month < 1 || d.month > 12 || d.year < 1)
    {
        return 0;
    }

    if (d.month == 2)
    {
        if (LeapYear(d.year))
        {
            day = 29;
        }
    }
    else
    {
        day = getDays(d.month);
    }
    return 1;
}

void main()
{
    struct Date d;
    int again;

    do
    {
        printf("Enter the date (dd mm yyyy): ");
        scanf("%d %d %d", &d.day, &d.month, &d.year);

        if (ValidDates(d))
        {
            printf("The date is valid.\n");
        }
        else
        {
            printf("The date is invalid.\n");
        }

        printf("Do you want to enter another date? (1 for yes, 0 for no): ");
        scanf("%d", &again);
    } while (again == 1);
}
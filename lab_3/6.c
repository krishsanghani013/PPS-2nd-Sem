#include <stdio.h>
void main()
{
    int days;
    float fine;

    printf("Enter days: ");
    scanf("%d", &days);

    if (days <= 0)
    {
        printf("No fine\n");
    }
    else if (days <= 5)
    {
        fine = days * 0.50;
        printf("Fine: rp %.2f\n", fine);
    }
    else if (days <= 10)
    {
        fine = days * 1.00;
        printf("Fine: rp %.2f\n", fine);
    }
    else if (days <= 30)
    {
        fine = days * 5.00;
        printf("Fine: rp %.2f\n", fine);
    }
    else
    {
        printf("Membership cancelled!\n");
    }
}
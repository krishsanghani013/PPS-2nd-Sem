#include <stdio.h>

void main()
{
    double gi, d, ti, tax = 0;
    int age;
    double ex = 250000;

    scanf("%lf %lf %d", &gi, &d, &age);

    if (gi < 0 || d < 0)
    {
        printf("Invalid Input");
        return;
    }

    if (d > gi)
        ti = 0;
    else
        ti = gi - d;

    if (age >= 80)
        ex = 500000;
    else if (age >= 60)
        ex = 300000;

    if (ti <= ex)
        tax = 0;
    else if (ti <= 500000)
        tax = (ti - ex) * 0.05;
    else if (ti <= 1000000)
        tax = (500000 - ex) * 0.05 + (ti - 500000) * 0.20;
    else
        tax = (500000 - ex) * 0.05 + 500000 * 0.20 + (ti - 1000000) * 0.30;

    printf("%.2lf", tax);
}

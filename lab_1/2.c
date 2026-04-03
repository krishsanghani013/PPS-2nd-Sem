#include <stdio.h>
#include <math.h>
void main()
{
    float p, r, t, si, ci;
    int n;
    printf("Enter Principal: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest: ");
    scanf("%f", &r);

    printf("Enter Time in years: ");
    scanf("%f", &t);
    
    printf("Enter number of times interest is compounded per year: ");
    scanf("%d", &n);
    
    si = (p * r * t) / 100.0;

    ci = p * pow((1 + (r / 100.0) / n), n * t) - p;
    printf("Simple Interest: %.2f\n", si);
    printf("Compound Interest: %.2f\n", ci);
}
#include <stdio.h>
#include <string.h>

void main()
{
    float p, temp;
    char mem[10], sea[5];

    printf("Enter product price: ");
    scanf("%f", &p);

    if (p <= 0)
    {
        printf("Invalid price\n");
        return;
    }

    printf("Enter membership type (Gold/Silver/Regular): ");
    scanf("%s", mem);

    printf("Seasonal discount active? (Yes/No): ");
    scanf("%s", sea);

    temp = p;

    if (strcmp(mem, "Gold") == 0)
        temp = temp * 0.80;
    else if (strcmp(mem, "Silver") == 0)
        temp = temp * 0.90;
    else if (strcmp(mem, "Regular") == 0)
        temp = temp * 0.95;
    else
    {
        printf("Invalid membership type\n");
        return;
    }

    if (strcmp(sea, "Yes") == 0)
        temp = temp * 0.90;

    printf("Final Price: %.0f\n", temp);
}

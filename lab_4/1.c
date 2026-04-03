#include <stdio.h>

void main()
{
    int weight;

    printf("Enter boxer weight in pounds: ");
    scanf("%d", &weight);

    if (weight < 115)
    {
        printf("Weight Class: Fly\n");
    }
    else if (weight >= 115 && weight <= 121)
    {
        printf("Weight Class: Bantam\n");
    }
    else if (weight >= 122 && weight <= 153)
    {
        printf("Weight Class: Feather\n");
    }
    else if (weight >= 154 && weight <= 189)
    {
        printf("Weight Class: Middle\n");
    }
    else if (weight >= 190)
    {
        printf("Weight Class: Heavy\n");
    }
}

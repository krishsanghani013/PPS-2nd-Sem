#include <stdio.h>
#include <string.h>

void main()
{
    char health[15], location[15], sex[10];
    int age;

    printf("Enter health age location sex: ");
    scanf("%s %d %s %s", health, &age, location, sex);

    if (strcmp(health, "excellent") == 0 &&
        age >= 25 && age <= 35 &&
        strcmp(location, "city") == 0 &&
        strcmp(sex, "male") == 0)
    {
        printf("Insured: Yes\n");
        printf("Premium: Rs. 4 per thousand\n");
        printf("Maximum Policy Amount: Rs. 200000\n");
    }
    else if (strcmp(health, "excellent") == 0 &&
             age >= 25 && age <= 35 &&
             strcmp(location, "city") == 0 &&
             strcmp(sex, "female") == 0)
    {
        printf("Insured: Yes\n");
        printf("Premium: Rs. 3 per thousand\n");
        printf("Maximum Policy Amount: Rs. 100000\n");
    }
    else if (strcmp(health, "poor") == 0 &&
             age >= 25 && age <= 35 &&
             strcmp(location, "village") == 0 &&
             strcmp(sex, "male") == 0)
    {
        printf("Insured: Yes\n");
        printf("Premium: Rs. 6 per thousand\n");
        printf("Maximum Policy Amount: Rs. 10000\n");
    }
    else
    {
        printf("Not insured\n");
    }
}

#include <stdio.h>
void main()
{
    int num, largest, smallest;

    for (;;)
    {

        scanf("%d", &num);

        if (num == -1)
        {
            break;
        }
        if (num == 1)
        {
            largest = smallest = num;
            if (largest < num)
            {
                largest = num;
            }
            if (smallest > num)
            {
                smallest = num;
            }
        }
        printf("Largest number is %d\n", largest);
        printf("Smallest number is %d\n", smallest);
    }
}
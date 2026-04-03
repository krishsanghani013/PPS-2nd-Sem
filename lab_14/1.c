#include <stdio.h>

int main()
{
    int n, i, *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; ++i)
    {
        ptr = arr + i;
        scanf("%d", ptr);
    }

    int largest = arr[0];
    int smallest = arr[0];

    for (i = 1; i < n; ++i)
    {
        ptr = arr + i;
        if (*ptr > largest)
        {
            largest = *ptr;
        }
        if (*ptr < smallest)
        {
            smallest = *ptr;
        }
    }

    printf("Largest element = %d\n", largest);
    printf("Smallest element = %d\n", smallest);
    return 0;
}

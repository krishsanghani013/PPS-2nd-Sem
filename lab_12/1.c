#include <stdio.h>

void main()
{
    int n, i;
    int largest, second;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    if (n < 2)
    {
        printf("Array must contain at least two elements.");
        return;
    }

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    if (arr[0] > arr[1])
    {
        largest = arr[0];
        second = arr[1];
    }
    else
    {
        largest = arr[1];
        second = arr[0];
    }

    for (i = 2; i < n; i++)
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest)
        {
            second = arr[i];
        }
    }

    printf("Second Largest Element = %d", second);
}

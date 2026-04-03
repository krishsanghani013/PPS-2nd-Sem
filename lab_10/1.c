#include <stdio.h>
void main()
{
    int n, i;

    printf("Enter Array size:");
    scanf("%d", &n);
    int arr[n];

    printf("Enter Array elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (i == 0 && arr[i] >= arr[i + 1])
        {
            printf("Peak Element is: %d", arr[i]);
        }
        else if (i == n - 1 && arr[i] >= arr[i - 1])
        {
            printf("Peak Element is: %d", arr[i]);
        }
        else if (arr[i] >= arr[i + 1] && arr[i] >= arr[i - 1])
        {
            printf("Peak Element is: %d", arr[i]);
        }
    }
}
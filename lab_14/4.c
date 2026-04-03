#include <stdio.h>

int main()
{
    int arr[100];
    int n;
    int val;
    int i;
    int new_size = 0;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);
    if (n <= 0 || n > 100)
    {
        printf("Please enter a number between 1 and 100\n");
        return 0;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; ++i)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to remove: ");
    scanf("%d", &val);

    for (i = 0; i < n; ++i)
    {
        if (arr[i] != val)
        {
            arr[new_size] = arr[i];
            ++new_size;
        }
    }

    printf("Array after removing %d:\n", val);
    for (i = 0; i < new_size; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\nNew size: %d\n", new_size);

    return 0;
}

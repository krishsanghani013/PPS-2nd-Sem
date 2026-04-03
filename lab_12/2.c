#include <stdio.h>

void main()
{
    int n, i, j, k, choice;
    int temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value of k: ");
    scanf("%d", &k);

    printf("\n1. Left Rotation");
    printf("\n2. Right Rotation");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1: // Left Rotation
        for (i = 0; i < k; i++)
        {
            temp = arr[0];

            for (j = 0; j < n - 1; j++)
            {
                arr[j] = arr[j + 1];
            }

            arr[n - 1] = temp;
        }

        printf("\nArray after Left Rotation:\n");
        break;

    case 2: // Right Rotation
        for (i = 0; i < k; i++)
        {
            temp = arr[n - 1];

            for (j = n - 1; j > 0; j--)
            {
                arr[j] = arr[j - 1];
            }

            arr[0] = temp;
        }

        printf("\nArray after Right Rotation:\n");
        break;

    default:
        printf("Invalid Choice!");
        return;
    }

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}

#include <stdio.h>

void main()
{
    int m, n, i;

    printf("Enter number of elements in Array 1: ");
    scanf("%d", &m);

    int arr1[m];

    printf("Enter elements of Array 1:\n");
    for (i = 0; i < m; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter number of elements in Array 2: ");
    scanf("%d", &n);

    int arr2[n];

    printf("Enter elements of Array 2:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr2[i]);
    }

    int merged[m + n];

    for (i = 0; i < m; i++)
    {
        merged[i] = arr1[i];
    }

    for (i = 0; i < n; i++)
    {
        merged[m + i] = arr2[i];
    }

    printf("Merged Array:\n");
    for (i = 0; i < m + n; i++)
    {
        printf("%d ", merged[i]);
    }
}

/*Write a C program that dynamically allocates memory for an integer array of size n, where the user gives n. Populate the array with values provided by the user, and then print the array. Finally, free the allocated
memory.*/

#include <stdio.h>
#include <stdlib.h>

void main()
{
    printf("Enter the size of the array: ");
    int n;
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
    }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("The array elements are:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
}
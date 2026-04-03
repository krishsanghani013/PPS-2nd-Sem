#include <stdio.h>

void main()
{
    int n, i, val, *x, *y;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; ++i)
    {
        x = arr + i;
        scanf("%d", x);
    }

    printf("Enter value to remove: ");
    scanf("%d", &val);

    x = arr;
    y = arr;
    while (x < arr + n)
    {
        if (*x != val)
        {
            *y = *x;
            y++;
        }
        x++;
    }

    int new = y - arr;

    printf("Array after removing %d:\n", val);

    for (x = arr; x < arr + new; ++x)
    {
        printf("%d ", *x);
    }

    // printf("New size: %d\n", new);
}

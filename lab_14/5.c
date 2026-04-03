#include <stdio.h>

int main()
{
    int n, new = 0, *p, *q, dup, i;
    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (p = arr; p < arr + n; ++p)
        scanf("%d", p);

    for (p = arr; p < arr + n; ++p)
    {
        dup = 0;
        for (q = arr; q < arr + new; ++q)
        {
            if (*q == *p)
            {
                dup = 1;
                break;
            }
        }
        if (!dup)
        {
            arr[new++] = *p;
        }
    }

    printf("Array after deleting dups:\n");
    for (i = 0; i < new; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("New size: %d\n", new);

    return 0;
}

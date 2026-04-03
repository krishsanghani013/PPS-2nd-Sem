#include <stdio.h>

int main()
{
    int n, *p, *q, i, temp, *min;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (p = arr; p < arr + n; p++)
        scanf("%d", p);

    for (p = arr; p < arr + n - 1; p++)
    {
        min = p;
        for (q = p + 1; q < arr + n; q++)
        {
            if (*q < *min)
                min = q;
        }
        if (min != p)
        {
            temp = *p;
            *p = *min;
            *min = temp;
        }
    }

    printf("Array after sorting:\n");
    for (i = 0; i < n; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

#include <stdio.h>

void main()
{
    int n, i, sum = 0, total, missing;

    printf("Enter value of n:\n");
    scanf("%d", &n);

    int a[n - 1];

    printf("Enter %d elements:\n", n - 1);
    for (i = 0; i < n - 1; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    total = n * (n + 1) / 2;
    missing = total - sum;

    printf("Missing number = %d", missing);
}

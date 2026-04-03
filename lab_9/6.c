#include <stdio.h>

void main()
{
    int start, end, n, i;
    scanf("%d %d", &start, &end);

    int size = end - start + 1;
    int a[size];

    for (i = 0; i < size; i++)
    {
        {
            a[i] = 0;
        }

        for (;;)
        {
            scanf("%d", &n);

            if (n == -1)
                break;

            if (n >= start && n <= end)
                a[n - start]++;
        }

        for (i = 0; i < size; i++)
        {
            if (a[i] > 0)
            {
                printf("%d %d\n", start + i, a[i]);
            }
        }
    }
}
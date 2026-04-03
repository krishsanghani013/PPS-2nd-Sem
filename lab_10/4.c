#include <stdio.h>

void main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n, x;
        scanf("%d %d", &n, &x);

        int A[n], B[n];
        for (int i = 0; i < n; i++)
            scanf("%d", &A[i]);

        for (int i = 0; i < n; i++)
            scanf("%d", &B[i]);

        int total = 0;
        for (int i = 0; i < n; i++)
        {
            if (A[i] >= x)
                total += B[i];
        }

        printf("%d\n", total);
    }
}

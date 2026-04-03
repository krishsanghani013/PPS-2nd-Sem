#include <stdio.h>
void main()
{

    int n, m;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &n, &m);

    int a[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("Enter element at position (%d, %d): ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Spiral Order:\n");

    int result[n * m];
    int index = 0;

    int t = 0, b = n - 1, l = 0, r = m - 1;

    while (t <= b && l <= r)
    {
        for (int i = l; i <= r; i++)
        {
            result[index++] = a[t][i];
        }
        t++;

        for (int i = t; i <= b; i++)
        {
            result[index++] = a[i][r];
        }
        r++;

        if (t <= b)
        {
            for (int i = r; i >= l; i--)
            {
                result[index++] = a[b][i];
            }
            b--;
        }

        if (l <= r)
        {
            for (int i = b; i >= t; i--)
            {
                result[index++] = a[i][l];
            }
            l++;
        }
    }

    for (int i = 0; i < n * m; i++)
    {
        printf("%d ", result[i]);
    }
    printf("\n");
}
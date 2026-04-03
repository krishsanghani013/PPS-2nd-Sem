#include <stdio.h>
void main()
{
    int n, m;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &n, &m);

    int a[n][m], r[n], c[m];

    for (int i = 0; i < n; i++)
    {
        r[i] = 0;
    }
    for (int i = 0; i < m; i++)
    {
        c[i] = 0;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("Enter element at position (%d, %d): ", i, j);
            scanf("%d", &a[i][j]);

            if (a[i][j] == 0)
            {
                r[i] = 1;
                c[j] = 1;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if ((r[i] == 1 || c[j] == 1))
            {
                a[i][j] = 0;
            }
        }
    }
    printf("Modified Matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}
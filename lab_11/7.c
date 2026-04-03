/*1. Write a program that does 3x3 Matrix Multiplication. */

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

    int p, q;
    printf("Enter number of rows and columns for second matrix: ");
    scanf("%d %d", &p, &q);

    int b[p][q];
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            printf("Enter element at position (%d, %d): ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    if (m != p)
    {
        printf("Matrix multiplication is not possible.\n");
    }
    else
    {
        int result[n][m];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                result[i][j] = 0;
                for (int k = 0; k < m; k++)
                {
                    result[i][j] += a[i][k] * a[k][j];
                }
            }
        }

        printf("Result of Matrix Multiplication:\n");
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                printf("%d ", result[i][j]);
            }
            printf("\n");
        }
    }
}
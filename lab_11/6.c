/* Given a square matrix mat, return the sum of the matrix diagonals. Only include the sum of all the elements
on the primary diagonal and all the elements on the secondary diagonal that are not part of the primary
diagonal.*/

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

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += a[i][i]; 
        if (i != n - 1 - i)
        {
            sum += a[i][n - 1 - i];
        }
    }

    printf("Sum of diagonals: %d\n", sum);
}
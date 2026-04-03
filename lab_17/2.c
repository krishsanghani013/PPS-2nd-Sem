/*Write a program that dynamically allocates memory for a 2D matrix of size m x n (rows and columns),
where both m and n are provided by the user. Populate the matrix with values entered by the user, compute
the sum of all elements, and free the memory. first with two and one pointer*/

#include <stdio.h>
#include <string.h>

void main()
{
    int m, n;
    printf("Enter M and N:");
    scanf("%d%d", &m, &n);

    printf("Using two pointers:\n");
    int **matrix = (int **)malloc(m * sizeof(int *));

    for (int i = 0; i < m; i++)
    {
        matrix[i] = (int *)malloc(n * sizeof(int));
    }

    for (int i = 0; i < m; i++)
    {
        printf("Enter row %d:\n", i + 1);
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("The matrix elements are:");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            printf("%d\n", matrix[i][j]);
        }
    }
}

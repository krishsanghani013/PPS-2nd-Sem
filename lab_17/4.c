/*Write a program that dynamically allocates a matrix of size m x n, takes input from the user to fill the matrix, then computes and prints the transpose of the matrix. Finally, free the allocated memory.*/

#include <stdio.h>
#include <stdlib.h>

void main()
{
    int m, n;
    printf("Enter M and N:");
    scanf("%d%d", &m, &n);

    int **matrix = (int **)malloc(m * sizeof(int *));

    for (int i = 0; i < m; i++)
    {
        matrix[i] = (int *)malloc(n * sizeof(int));
    }

    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < m; i++)
    {
        printf("Enter row %d:\n", i + 1);
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("The transpose of the matrix is:\n");
    for (int j = 0; j < n; j++)
    {
        for (int i = 0; i < m; i++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < m; i++)
    {
        free(matrix[i]);
    }
    free(matrix);
}
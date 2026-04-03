#include <stdio.h>
void main()
{
    int rows;

    printf("Enter Rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++)
    {
        for (int k = 0; k < rows - i; k++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("%d", j + 1);
        }
        for (int j = i - 1; j >= 0; j--)
        {
            printf("%d", j + 1);
        }
        printf("\n");
    }
}
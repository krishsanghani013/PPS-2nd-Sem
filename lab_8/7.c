#include <stdio.h>
void main()
{
    int rows;

    printf("Enter Rows:");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++)
    {
        int ch = 65;
        int num = 1;
        for (int j = 1; j <= i; j++)
        {
            if (i % 2 != 0)
            {
                printf("%c", ch);
                ch++;
            }
            else
            {
                printf("%d", num);
                num++;
            }
        }
        printf("\n");
    }
}
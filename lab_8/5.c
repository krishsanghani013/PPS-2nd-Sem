#include <stdio.h>
void Pattern(int height, int width)
{
    int i, j;
    for (i = 1; i <= height; i++)
    {
        for (j = 1; j <= width; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}
void main()
{
    int height, width;
    printf("Enter height and width: ");
    scanf("%d%d", &height, &width);

    Pattern(height, width);
}
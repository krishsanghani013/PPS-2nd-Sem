#include <stdio.h>
void main()
{
    int x1, x2, x3, y1, y2, y3;

    printf("Enter all X value:");
    scanf("%d%d%d", &x1, &x1, &x3);

    printf("Enter all y value:");
    scanf("%d%d%d", &y1, &y1, &y3);

    int a = (x2 - x1) / (x3 - x1);
    int b = (y2 - y1) / (y3 - y1);

    if (a == b)
    {
        printf("Straight Line");
    }
    else
    {
        printf("Not Straight Line");
    }
}
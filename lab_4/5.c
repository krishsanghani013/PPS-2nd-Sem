#include <stdio.h>

void main()
{
    int n1, n2, n3, greatest;
    printf("Enter three numbers: ");
    scanf("%d%d%d", &n1, &n2, &n3);

    greatest = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Greatest number is: %d\n", greatest);
}
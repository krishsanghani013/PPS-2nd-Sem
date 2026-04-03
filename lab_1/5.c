#include <stdio.h>

void main()
{
    int C, D;
    scanf("%d %d", &C, &D);

    C = C + D;
    D = C - D;
    C = C - D;

    printf("%d %d", C, D);
}

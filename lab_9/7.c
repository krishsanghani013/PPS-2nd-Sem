#include <stdio.h>

void main()
{
    int A[10], B[10], i, flag = 1;

    printf("Enter 10 elements of array A:\n");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("Enter 10 elements of array B:\n");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &B[i]);
    }

    for (i = 0; i < 10; i++)
    {
        if (A[i] != B[i])
        {
            flag = 0;
            break;
        }
    }

    printf("Result = %d", flag);
}

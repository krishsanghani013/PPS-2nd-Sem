#include <stdio.h>
#include <string.h>

void main()
{
    int n, i, j;
    char strs[100][100];

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%s", strs[i]);
    }

    printf("Longest Common Prefix: ");

    for (i = 0; strs[0][i] != '\0'; i++)
    {
        char current = strs[0][i];

        for (j = 1; j < n; j++)
        {
            if (strs[j][i] != current)
            {
                printf("\n");
                return;
            }
        }

        printf("%c", current);
    }
}

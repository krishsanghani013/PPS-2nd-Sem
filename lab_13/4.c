#include <stdio.h>
#include <string.h>

void main()
{
    char s[200];
    int i, len, count = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    len = strlen(s);

    i = len - 1;

    while (i >= 0 && (s[i] == ' ' || s[i] == '\n'))
    {
        i--;
    }

    while (i >= 0 && s[i] != ' ')
    {
        count++;
        i--;
    }

    printf("Length of last word = %d", count);
}

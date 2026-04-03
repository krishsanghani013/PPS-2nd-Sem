#include <stdio.h>
#include <string.h>

void main()
{
    char roman[100];
    int i, len, total = 0;
    int current, next;

    printf("Enter Roman Number: ");
    scanf("%s", roman);

    len = strlen(roman);

    for (i = 0; i < len; i++)
    {
        // Get value of current symbol
        switch (roman[i])
        {
        case 'I':
            current = 1;
            break;
        case 'V':
            current = 5;
            break;
        case 'X':
            current = 10;
            break;
        case 'L':
            current = 50;
            break;
        case 'C':
            current = 100;
            break;
        case 'D':
            current = 500;
            break;
        case 'M':
            current = 1000;
            break;
        default:
            current = 0;
        }

        // Get value of next symbol
        if (i + 1 < len)
        {
            switch (roman[i + 1])
            {
            case 'I':
                next = 1;
                break;
            case 'V':
                next = 5;
                break;
            case 'X':
                next = 10;
                break;
            case 'L':
                next = 50;
                break;
            case 'C':
                next = 100;
                break;
            case 'D':
                next = 500;
                break;
            case 'M':
                next = 1000;
                break;
            default:
                next = 0;
            }
        }
        else
        {
            next = 0;
        }

        // Apply Roman rule
        if (current < next)
            total -= current;
        else
            total += current;
    }

    printf("Integer Value = %d", total);
}

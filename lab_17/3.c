/*Write a program that dynamically allocates memory for a string of user -defined length. Accept the string input from the user and print it. Then, reverse the string and print the reversed version. Finally, free the memory (With one str only, do not take new string).*/

#include <stdio.h>
#include <string.h>

void main()
{
    int n;

    printf("Enter length of String: ");
    scanf("%d", &n);

    char *str = (char *)malloc((n + 1) * sizeof(char));
    if (str == NULL)
    {
        printf("VIYO JAA!!");
    }

    printf("Ente the String: ");
    scanf("%s", str);

    printf("The String is: %s\n", str);

    for (int i = 0; i < n / 2; i++)
    {
        char temp = str[i];
        str[i] = str[n - 1 - i];
        str[n - 1 - i] = temp;
    }
    printf("The reversed string is: %s\n", str);
    free(str);
}
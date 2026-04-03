/*Write a C program that appends a string entered by the user to the end of an existing file (log.txt)*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    printf("Enter string: ");
    gets(str);

    fp = fopen("input_paragraph.txt", "a");

    if (fp == NULL)
    {
        printf("");
        return 1;
    }

    fprintf(fp, "%s\n", str);

    fclose(fp);

    printf("Data appended successfully!");

    return 0;
}
/*Write a C program that counts the number of words in a file (file.txt). A word is defined as a sequence of
characters separated by spaces or newlines.*/

#include <stdio.h>
#include <string.h>

void main()
{
    FILE *fp;
    char word[50];
    int count = 0;

    fp = fopen("input_paragraph.txt", "r");

    if (fp == NULL)
    {
        printf("VIYO JAAA!!!");
        return 1;
    }

    while (fscanf(fp, "%s", word) == 1)
    {
        count++;
    }

    fclose(fp);

    printf("Number of words: %d\n", count);
}
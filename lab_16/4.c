/*Write a C program that searches for a word entered by the user in a file (text.txt) and displays the line
numbers where the word appears.*/

#include <stdio.h>
#include <string.h>

void main()
{
    FILE *fp;
    char line[200], word[50];
    int ln = 0, found = 0;

    printf("Enter word you want to search:");
    scanf("%s", word);

    fp = fopen("input_paragraph.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    while (fgets(line, sizeof(line), fp))
    {
        ln++;

        if (strstr(line, word) != NULL)
        {
            printf("Word found at line %d\n", ln);
            found = 1;
        }
    }
    if (word == NULL)
    {
        printf("Word not found in the file.");
    }

    fclose(fp);
}
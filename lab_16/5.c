/*Write a C program that merges two text files (file1.txt and file2.txt) into a third file (merged.txt).*/

#include <stdio.h>
#include <string.h>

void main()
{
    FILE *fp1, *fp2, *fp3;
    char line[200];

    fp1 = fopen("file1.txt", "r");
    fp2 = fopen("file2.txt", "r");
    fp3 = fopen("merged.txt", "w");

    if (fp1 == NULL || fp2 == NULL || fp3 == NULL)
    {
        printf("Error opening files!");
        return 1;
    }

    while (fgets(line, sizeof(line), fp1))
    {
        fputs(line, fp3);
    }

    while (fgets(line, sizeof(line), fp2))
    {
        fputs(line, fp3);
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    printf("Files merged successfully into merged.txt\n");
}
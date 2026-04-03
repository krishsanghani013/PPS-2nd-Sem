/*Write a C program that reads the contents of a fp input.txt and displays it on the screen.*/

#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char line[500];

    fp = fopen("input_paragraph.txt", "r");
    while (fgets(line, 500, fp) != NULL)
    {
        puts(line);
    }
    fclose(fp);

    return 0;
}
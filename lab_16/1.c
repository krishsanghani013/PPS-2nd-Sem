/*Write a C program that takes a string from the user and writes it to a fp named output.txt.*/

#include <stdio.h>
#include <string.h>

int main()
{
    char text[500];
    FILE *fp;

    printf("Enter paragraph: ");
    gets(text);

    fp = fopen("input_paragraph.txt", "w");
    fputs(text, fp);
    fclose(fp);

    printf("Paragraph saved to input_paragraph.txt\n");
    return 0;
}

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    int marks[5];
};

void calculateTotalAndAverage(struct Student students[], int size)
{

    for (int i = 0; i < size; i++)
    {
        int total = 0;
        for (int j = 0; j < 5; j++)
        {
            total += students[i].marks[j];
        }
        float average = total / 5.0;
        printf("Student: %s, Roll No: %d, Total Marks: %d, Average Marks: %.2f\n", students[i].name, students[i].roll_no, total, average);
    }
}

void main()
{
    struct Student students[3];

    for (int i = 0; i < 3; i++)
    {
        printf("Enter details for student %d:\n", i + 1);
        printf("Name: ");

        scanf("%s", students[i].name);
        printf("Roll No: ");

        scanf("%d", &students[i].roll_no);
        printf("Enter marks for 5 subjects:\n");

        for (int j = 0; j < 5; j++)
        {
            printf("Subject %d: ", j + 1);
            scanf("%d", &students[i].marks[j]);
        }
    }
    calculateTotalAndAverage(students, 3);
}

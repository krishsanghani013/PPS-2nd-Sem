#include <stdio.h>

void main() {
    int marks[20], i;
    int fail = 0, pass = 0, first = 0, distinction = 0;

    printf("Enter marks of 20 students:\n");
    for(i = 0; i < 20; i++) {
        scanf("%d", &marks[i]);

        if(marks[i] < 40)
            fail++;
        else if(marks[i] < 60)
            pass++;
        else if(marks[i] < 75)
            first++;
        else
            distinction++;
    }

    printf("Fail: %d\n", fail);
    printf("Pass: %d\n", pass);
    printf("First Class: %d\n", first);
    printf("Distinction: %d\n", distinction);
}
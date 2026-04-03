/*Example: user input 3 case, then first case begines then ask user to input moutains count in 1st case, user input 2 mountain, ask for 2 mountain height lkw 100 and 200, print heihest mountai likw 200*/
/* Given a list of N integers, representing height of mountains. Find the height of the tallest mountain.
Input
First line will contain T, number of test cases. Then the test cases follow.
The first line in each test case contains one integer, N.
The following line contains N space separated integers: the height of each mountains.
Output:
For each test case, output one line with one integer: the height of the tallest mountain for that test case.*/

#include <stdio.h>
void main()
{
    int t, p, h, max = 0;
    printf("Enter number of test cases:");
    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        printf("Enter peta mountain: ");
        scanf("%d", &p);

        for (int j = 0; j < p; j++)
        {
            printf("Enter Height ");
            scanf("%d", &h);

            for (int k = 0; k < h; k++)
            {
                if (max > h)
                {
                    max = h;
                }
            }
        }
    }
    printf("%d", h);
}
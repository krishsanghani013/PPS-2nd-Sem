#include <stdio.h>

void main()
{
    int arr[] = {540, 580, 590, 660, 900, 1080};
    int dep[] = {550, 720, 680, 690, 1140, 1200};
    int n = 6,  i = 1, j = 0, p_needed = 1, max_p = 1;
    
    while (i < n && j < n)
    {
        if (arr[i] <= dep[j])
        {
            p_needed++;
            i++;
        }
        else
        {
            p_needed--;
            j++;
        }
        if (p_needed > max_p)
            max_p = p_needed;
    }

    printf("Minimum Number of Platforms Required = %d\n", max_p);
}
#include <stdio.h>

int main()
{
    // int arr[100];
    // int even[100];
    // int odd[100];

    int n, i, even_c = 0, odd_c = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    int arr[n], even[n], odd[n];

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; ++i)
    {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0)
        {
            even[even_c++] = arr[i];
        }
        else
        {
            odd[odd_c++] = arr[i];
        }
    }

    printf("Even elements first, then odd:\n");
    for (i = 0; i < even_c; ++i)
    {
        printf("%d ", even[i]);
    }
    for (i = 0; i < odd_c; ++i)
    {
        printf("%d ", odd[i]);
    }
    printf("\n");

    return 0;
}

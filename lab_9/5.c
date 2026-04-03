#include <stdio.h>

void main() {
    int arr[100], n, i, j, temp;
    float median;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }


    if(n % 2 == 1) {
        median = arr[n/2];
    } else {
        median = (arr[(n-1)/2] + arr[n/2]) / 2.0;
    }

    printf("Median = %.2f\n", median);
}

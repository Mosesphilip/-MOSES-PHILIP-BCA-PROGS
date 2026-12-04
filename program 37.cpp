#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int *ptr;
    int max;

    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Point ptr to the first element of the array
    ptr = arr;
    
    // Assume the first element is the largest
    max = *ptr;

    // Traverse the array using the pointer
    for (i = 1; i < n; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }

    printf("The largest element in the array is: %d\n", max);

    return 0;
}

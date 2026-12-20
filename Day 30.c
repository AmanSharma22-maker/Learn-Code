// Moving All Zeros to the End of an Array (Two-Pointer Partitioning)
#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements of the array:\n");
    for (int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    int nonZeroPos = 0; // Pointer for the position of the next non-zero element
    for (int i=0; i<n; i++) {
        if (arr[i] !=0) {
            arr[nonZeroPos] = arr[i]; // Move non-zero element to the next position
            nonZeroPos++;
        }
    }
    // Fill the remaining positions with zeros
    while (nonZeroPos < n) {
        arr[nonZeroPos] = 0;
        nonZeroPos++;
    }
    printf("Array after moving all zeros to the end:\n");
    for (int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
} 
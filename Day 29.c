// Finding the Second Largest Element in an Array (malloc and Single-Pass Logic)
#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // Find the second largest element in a single pass
    int largest = arr[0];
    int secondLargest = -1; // Initialize to -1 to handle cases where there is no second largest
    for (int i=1; i<n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }
    printf("The second largest element is: %d\n", secondLargest);
    free(arr);
    return 0;
}
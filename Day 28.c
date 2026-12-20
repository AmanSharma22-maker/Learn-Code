// Left-Rotating an Array by 1 Position
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, first;
    int *arr = (int *)malloc(n * sizeof(int)); // Dynamically allocate memory for the array
    printf("Enter the size of the Array: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    first = arr[0];
    for (int i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    arr[n - 1] = first;
    printf("Array after left rotation by 1 position: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    free(arr); // Free the dynamically allocated memory
    return 0;
}
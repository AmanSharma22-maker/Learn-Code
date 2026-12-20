// Removing Duplicates from a Sorted Array In-Place (Two-Pointer Compaction)
#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter %d sorted elements: ", n);
    for (int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    // Two-pointer compaction
    int uniqueIdx = 0;
    for (int i=1; i<n; i++) {
        if (arr[i] != arr[uniqueIdx]) {
            uniqueIdx++;
            arr[uniqueIdx] = arr[i];
        }
    }
    printf("Unique elements count: %d\n", uniqueIdx +1);
    printf("Array after removing duplicates: ");
    for (int i=0; i<=uniqueIdx; i++) {
        printf("%d ", arr[i]);
    }
    free(arr);
    return 0;
}
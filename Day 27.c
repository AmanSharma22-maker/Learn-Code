// Finding Duplicate Elements in an Array (Nested Loops)
#include <stdio.h>
int main() {
    int arr[100];
    int n;
    printf("Enter the size of the Array: ");
    scanf("%d", &n);
    for (int i = 0; i<n; i++) {
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i<n; i++) {
        int alreadyseen = 0; // Flag to check if the element has already been seen
        for ( int k=0; k<i; k++) {
            if (arr[k] == arr[i]) {
                alreadyseen = 1; // Mark the element as seen
                break;          // Stops checking more 'k's for this 'i'
            }
        }
        if (alreadyseen) {
            continue;       // Skip to the next 'i' if the element has already been seen
        }
        for (int j = i+1; j<n; j++) {
            if (arr[i] == arr[j]) {
                printf("Duplicate element found: %d\n", arr[i]);
                break;          // Stops checking more 'j's for this 'i'
            }
        }
    }
    return 0;
}
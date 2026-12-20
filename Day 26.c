// Counting Element Occurrences (Frequency of a Target Number)
#include <stdio.h>
int main() {
    int n;
    printf(" Enter the size of the array: ");
    scanf("%d", &n);
    int arr[100]; // Assuming a maximum size of 100 for the array
    for (int i = 0; i<n; i++) {
        printf("Enter %d element: ", i+1);
        scanf("%d", &arr[i]);
    }
    int target, count = 0;
    printf("Enter the target number to count its occurrences: ");
    scanf("%d", &target);
    for (int i=0; i<n; i++) {
        if (arr[i] == target) {
            count++;
        }
    }
    if (count == 0) {
        printf("The target number not found in the array.\n");
    }
    else {
        printf("The target number %d occurs %d times in the array.\n", target, count);

    }
    return 0;
}
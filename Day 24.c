// Reversing an Array using the Two-Pointer Technique
#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of Array: ");
    scanf("%d", &n);
    int arr[100]; // Assuming a maximum size of 100 for the array
    for (int i=0; i<n; i++) {
        printf("Enter %d number: ", i+1);
        scanf("%d", &arr[i]);
    }
    int left =0;
    int right = n-1;
    while (left<right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] =temp;
        left++;
        right--;
    }
    printf("Reversed Array: ");
    for (int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
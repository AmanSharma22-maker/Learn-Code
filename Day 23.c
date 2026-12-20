// Reversing an Array in Place
#include <stdio.h>
int main () {
    int arr[5];
    for (int i=0; i<5; i++) {
        printf("Enter %d number: ", i+1);
        scanf("%d", &arr[i]);
    }
    int temp;
    for (int i=0; i<5/2; i++) {
        temp = arr[i];
        arr[i] = arr[4-i];
        arr[4-i] = temp;
    }
    printf("Reversed Array: ");
    for (int i=0; i<5; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
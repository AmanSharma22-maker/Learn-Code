// Linear search in an Array
#include <stdio.h>
int main() {
    int arr[5], n;

    // Input 5 numbers from user
    for (int i = 0; i < 5; i++) {
        printf ( "Enter number %d: ", i+1);
        scanf ("%d", &arr[i]);
    }
    int target;
    printf("Enter a target num: ");
    scanf("%d", &target);

    int found = 0; //Flag variable

    for (int i=0; i<5; i++) {
        if(arr[i] == target) {
            printf("Found at index %d\n", i);
            found = 1;
            break; //Exit the loop once the target is found
        }
    }
    if (!found) {
    printf("Target not found in array\n");
    }
    return 0;
}
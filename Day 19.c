// Minimum Element in an Array & User Input
#include <stdio.h>
int main () {
    int arr[5];
    printf("Enter 5 numbers: ");
    
    

    //Loop to take 5 user inputs into the array
    for (int i = 0; i<5; i++) {
        scanf("%d", &arr[i]);
    }

    //Set the first element as the initial minimum
    int min = arr[0];

    //Loop from index 1 to 4 to find the smallest munber
    for (int i = 1; i < 5; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
            
    printf("Minimum element is: %d", min);
    return 0;
}
// Finding Maximum and Minimum in an Array
#include <stdio.h>
int main () {
    int arr[5];
    int max;
    int min;
    for (int i=0; i<5; i++) {
        printf("Enter %d number: ",i+1);
        scanf("%d", &arr[i]);
    }
    max = arr[0];
    min = arr[0];
    for (int i=1; i<5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min); 
    return 0;
}
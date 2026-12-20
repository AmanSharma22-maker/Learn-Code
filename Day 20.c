// Dynamic Array & User Input
#include <stdio.h>
int main () {
    int n;
    int arr[10];
    printf("Enter the number of elements (1-10): ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int sum = 0;
    for (int i=0; i < n; i++) {
       sum += arr[i];
    }
    printf("Sum of elements: %d\n", sum);
    float avg;
    avg = (float)sum/n;
    printf("Average of elements: %.2f\n", avg);
    return 0;
}
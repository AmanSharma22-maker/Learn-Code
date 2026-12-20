// Checking if an Array is a Palindrome (Two-Pointer Application)
#include <stdio.h>
int main() {
    int n;
    int arr[100]; // Assuming a maximum size of 100 for the array
    printf("Enter the size of Array: ");
    scanf("%d", &n);
    for (int i=0; i<n; i++) {
        printf("Enter %d number: ", i+1);
        scanf("%d", &arr[i]);
    }
    int left =0;
    int right = n-1;
    int isPalindrome = 1; // Flag to check if the array is a palindrome
    while (left < right) {
        if (arr[left] != arr[right]) {
            isPalindrome = 0; // Not a palidrome
            break;
        }
        left++;
        right--;
    }
    if (isPalindrome == 1) {
        printf ("The array is a Palindrome.\n");
    } 
    else {
        printf ("The array is not a Palindrome.\n");

    }
}
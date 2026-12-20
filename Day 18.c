// Finding Maximum Element in an Array
#include <stdio.h>
int main () {
int num[] = {12, 45, 67, 23, 89, 34};

// 1. Calculate the total number of elements in the array dynamically
int size = sizeof(num) / sizeof(num[0]);

// 2. Assume the first element is the maximum to start with
int max = num[0];

// 3. Loop through the array starting from index 1 up to the end
for (int i=1; i < size; i++) {

    //If the current element is greater than our current max, update max
    if (num[i] > max) {
        max = num[i];
    }
}
printf ("Maximum element = %d\n", max);

return 0;
}
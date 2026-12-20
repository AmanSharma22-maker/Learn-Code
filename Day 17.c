// 1D Array Basics (Declaration and Traversal)
#include <stdio.h>
int main() {
int arr[5] = {10,20,30,40,50};
int sum =0;
for (int i=0; i<=4; i++) {
    sum += arr[i];  //Accumulate sum first
}
printf("sum = %d\n", sum);
float avg = (float)sum / 5;   // Typecast to float
printf("Average = %.2f", avg);   // Format to 2 decimal places
return 0;
}
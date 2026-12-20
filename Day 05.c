//Calculating Sum using a while Loop
#include <stdio.h>
int main() {
    int n;
    int i = 1;
    int sum = 0;
    printf("Enter a value for N: ");
    scanf("%d", &n);
    while (i <= n) {
        sum += i, i++;
    }
    printf("The sum from 1 to %d is: %d\n", n, sum);
    return 0;
}
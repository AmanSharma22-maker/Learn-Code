//Iteration with for Loops & Multiplication Tables
#include <stdio.h>
int main() {
    int n;
    int i;
    printf("Enter a number: ");
    scanf("%d",&n);
    for (i=1; i<=5; i++) {
        printf("%d * %d = %d\n",n,i,n*i);
    }
    return 0;
}
//Nested Loops & Basic Pattern Printing
#include <stdio.h>
int main() {
    int i , j;

    //Outer loop controls the rows 
    for (i=1; i<=5; i++) {

        //Inner loop prints '*' equal to the current row number 'i'
        for (j=1; j<=i; j++) {
        printf("*");
        }
        //Move to the next line after finishing the row
        printf("\n");
    }

    return 0;
}
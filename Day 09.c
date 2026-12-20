//Inverted Loops & Decrementing Pattern Logic
#include <stdio.h>
int main() {
    int i, j;
    //Outer loop counts down from 4 to 1
    for (i=4; i>=1; i--) {
        //Inner loop prints stars for current row
        for (j=1; j<=i; j++) {
            printf("*");
        }
        //New line after printing all stars in the row
        printf("\n");
    }
    return 0;
}
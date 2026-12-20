//Alternating 1 and 0 Pattern (Inverted Logic / Conditionals in Loops)
#include <stdio.h>
int main () {
    int i, j;
    for (i=1; i<=4; i++) {
        for (j=1; j<=i; j++) {
            if ((i + j) % 2 == 0) 
                printf ("1 ");
                else
                printf ("0 ");
        }
        printf ("\n");
    }
    return 0;
}
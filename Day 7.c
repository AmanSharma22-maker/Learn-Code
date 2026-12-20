//Decrementing Loops and Even/Odd checks
#include <stdio.h>
int main() {
    int i;
    for (i=20; i>=2; i--) {
        if (i % 2 == 0)
        printf("%d\n",i);
    }
    return 0;
}
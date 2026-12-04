#include <stdio.h>

int main() {

    printf("Armstrong number between 1 to 500 are:\n");

    for (int n = 1; n <= 500; n++) {
        int s = 0, i = n, d = 0;
        
        while (i > 0) {
            d = i % 10;
            s += d*d*d;
            i /= 10;
        }
        if (s == n) {
            printf("%d\n", n);
        }
    }

    return 0;
}
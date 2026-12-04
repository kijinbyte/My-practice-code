#include <stdio.h>

int main() {

    int a, b;
    printf("Enter the base: ");
    scanf("%d", &a);
    printf("Enter the exponent: ");
    scanf("%d", &b);

    int s = 1;
    while (b > 0) {
        s *= a;
        b--;
    }
    printf("The answer is: %d", s);

    return 0;
}

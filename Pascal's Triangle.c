#include <stdio.h>

int fac(int a) {

    int s = 1;
    for (int i = 1; i <= a; i++) {
        s *= i;
    }

    return s;
}

int main() {

    int n;
    printf("Enter the hight of triengle: "); // Final number
    scanf("%d", &n);

    int b = n - 1;
    for (int i = 0; i <= n; i++) { // Vartical
        for(int k = 0; k <= b; k++) { // Horizontal spaces
            printf(" ");
        }
        b--;
        for (int j = 0; j <= i; j++) { // Horizontal numbers
            
            int a, b, c, d, e;

            a = fac(i);
            b = fac(j);
            c = fac(i - j);
            d = b * c;
            e = a / d;

            printf("%d ", e);
        }
        printf("\n"); // Next line
    }

    return 0;
}
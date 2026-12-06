#include <stdio.h>

int fac(int a) {

    int s = 1;
    for (int i = 1; i <= a; i++) {
        s = s * i;
    }

    return s;
}

int main() {

    char f;
    printf("Enter c for combination and p for permutation:\n");
    scanf("%c", &f);

    int n, r;
    printf("Enter the value of n: ");// first value 
    scanf("%d", &n);
    printf("Enter the value of r: ");// second value
    scanf("%d", &r);

    if (f == 'c') {
        int a, b, c, d, e;
        a = fac(n);
        b = fac(r);
        c = fac(n - r);
        d = b * c;
        e = a / d;
    
        printf("The combination is: %d", e);
    }
    else {
        int a, b, c;
        a = fac(n);
        b = fac(r);
        c = a / b;

        printf("The permutation is: %d", c);
    }

    return 0;
}
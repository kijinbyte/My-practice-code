#include <stdio.h>

int fac(int a) { // Factorial

    int s = 1;

    for(int i = 1; i <= a; i++) {
        s *= i;
    }

    return s;
}

int main() {

    int n;
    printf("Enter the number: "); // number of terms
    scanf("%d", &n);

    int s;
    for(int i = 0; i <= n; i++) {
        s = fac(i);
        printf("The factorial of %d is %d \n", i, s); // print factorials
    }

    return 0;
}

/*--*/
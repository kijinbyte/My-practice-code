#include <stdio.h>

int max(int a, int b) {

    int c, f;
    c = a - b;
    if(c <- 0) {
        f = a; 
    }
    else {
        f = b;
    }


    return f;
}

int main() {

    int m, n, N;
    printf("Enetr first number: "); // Input 1
    scanf("%d", &n);
    printf("Enter second number: ");
    scanf("%d", &N); // Input 2

    m = max(n,N);
    int s = 1;
    for (int i = 1; i < m; i++) { //Check the NUmber
        if (n % i == 0 && N % i == 0) {
            int a = 0;
            if (n % i == 0) { //take only factors
                for (int j = 1; j <= i; j++){
                    if (i % j == 0) {
                        a++;
                    }
                    if (a != 0) { // HCF
                        s *= i;
                    }
                    a = 0;
                    break;
                }
            }
        }
    }
    printf("The HCF of %d and %d is %d", n, N, s);

    return 0;
}

/*--*/
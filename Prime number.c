#include <stdio.h>

int main() {

    int n;
    printf("Enetr the number: "); // Input
    scanf("%d", &n);

    int a = 1;
    for (int i = 2; i < n; i++) { //Check the NUmber
        if (n % i == 0) {
            a = 0;
        }
    }

    if (a == 0) {
        printf("The number is composite");
    }
    else {
        printf("The number is prime");
    }

    return 0;
}

/*--*/
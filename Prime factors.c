#include <stdio.h>

int main() {

    int n;
    printf("Enetr the number: "); // Input
    scanf("%d", &n);

    for (int i = 1; i < n; i++) { //Check the NUmber
        int a = 0;
        if (n % i == 0) { //take only factors
            for (int j = 1; j < i; j++){
                if (i % j == 0) {
                    a++;
                }
                if (a != 0) { //prints prime factors
                    printf("%d ", i);
                }
                a = 0;
                break;
            }
        }
    }

    return 0;
}

/*--*/
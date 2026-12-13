#include <stdio.h>

int main() {

    int n, s = 0, S = 0;
    printf("Enter the size of series: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the term %d ", i + 1); // size of series
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        if (i % 2 != 0) {
            S += a[i]; // adds even terms
        }
        else {
            s += a[i]; // adds odd terms
        }
    }

    printf("The sum of even terms is %d\n", S);
    printf("The sum of odd terms is %d\n", s);

    return 0;
}

/*--*/
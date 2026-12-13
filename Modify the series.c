#include <stdio.h>

int main() {

    int n;
    printf("Enter the size of the series: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) { // take inputs
        printf("Enter the number %d ", i + 1);
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++) { // apply condition
        if (i % 2 != 0) {
            a[i] = 2*a[i]; // twice the even numbers
        }
        else {
            a[i] = a[i] + 10; // increases 10 in odd numbers
        }
    }
    for (int i = 0; i < n; i++) { // gives th answer
        printf("%d\n", a[i]);
    }

    return 0;
}

/*--*/
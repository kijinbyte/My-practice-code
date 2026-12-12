#include <stdio.h>
#include <limits.h>

int main() {

    int n;
    printf("Enter the total numbers: "); // number of elements in an arrey
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the number: "); //numbers to compare
        scanf("%d", &a[i]);
    }

    int m = INT_MIN;
    for (int i = 0; i < n; i++) { // finds maximum
        if (a[i] > m) {
            m = a[i];
        }
    }
    printf("The maximum of these numbers is %d", m);

    return 0;
}

/*--*/
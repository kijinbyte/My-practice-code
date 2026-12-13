#include <stdio.h>

int main() {

    int n, x;
    printf("Enter th esize of the series: "); // size of arrey
    scanf("%d", &n);
    printf("Enter the value to check: "); // value of x
    scanf("%d", &x);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the  term %d ", i + 1); // elements of arrey
        scanf("%d", &a[i]);
    }

    int s = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 1; j < n; j++) { // Checks the condition
            if (a[i] + a[j] == x && i != j) {
                s++;
            }
        }
    }
    printf("The number of pair whose sum is %d are %d", x, s);

    return 0;
}

/*--*/
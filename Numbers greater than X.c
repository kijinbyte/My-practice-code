#include <stdio.h>

int main() {

    int n, x, s = 0;
    printf("Enter the size of series: "); //size of series
    scanf("%d", &n);
    printf("Enter the number to check: ");
    scanf("%d", &x);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the term %d ", i + 1); //arrey elements
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) { // counts the elments greater than x
        if (a[i] < x) {
            s++;
        }
    }

    printf("Elemints greater than %d are %d", x, s);

    return 0;
}

/*--*/
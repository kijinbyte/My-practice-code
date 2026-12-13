#include <stdio.h>
#include <limits.h>

int main() {

    int n;
    printf("Enter the size of the series: "); // size of arrey
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the  term %d ", i + 1); // elements of arrey
        scanf("%d", &a[i]);
    }

    int max = INT_MIN;
    for (int i = 0; i < n; i++) { // gives the maximum value
        if (max < a[i]) {
            max = a[i];
        }
    }
    int smax = INT_MIN;
    for (int i = 0; i < n; i++) { // gives the second maximum value
        if (smax < a[i] && a[i] != max) {
            smax = a[i];
        }
    }
    printf("The second largest number is %d", smax);

    return 0;
}

/*--*/
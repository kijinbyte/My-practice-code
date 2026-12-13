#include <stdio.h>

int main() {

    int n;
    printf("Enter the size of the series: "); // size of arrey
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the  term %d ", i + 1); // elements of arrey
        scanf("%d", &a[i]);
    }
    int b[n];
    for (int i = 0; i < n; i++) { // reverse the arrey
        b[n- 1 - i] = a[i];
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}

/*--*/
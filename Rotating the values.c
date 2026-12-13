#include <stdio.h>
#include <math.h>

int main() {

    int n, N;
    printf("Enter the size of the series: "); // size of arrey
    scanf("%d", &n);
    printf("Enter the number to rotate the series: ");
    scanf("%d", &N); 

    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the  term %d ", i + 1); // elements of arrey
        scanf("%d", &a[i]);
    }
    int x, s = 0;
    x = fmod((float)N /(float)n,1.0) * n;
    for (int i = 0; i <= x; i++) {
        b[i] = a[n - 1 - x + i];
        s++;
    }
    for (int i = 0; i < n - s; i++) {
        b[i + s] = a[i];
    }
    for (int i = 0; i < n; i++) {
        printf("%d", b[i]);
    }

    return 0;
}

/*--*/
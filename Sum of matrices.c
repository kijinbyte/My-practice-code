#include <stdio.h>

int main() {

    int n, N;
    printf("Enter the size of matrices: ");
    scanf("%dx%d", &n, &N);

    int a[n][N], b[n][N], c[n][N];

    printf("Enter the 1st matrix "); // elements of 1st matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d,", &a[i][j]);
        }
    }
    printf("Enter the 2nd matrix "); // elements of 2nd matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d,", &b[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = a[i][j] + b[i][j]; // sum of matrices
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) { // print the result
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}

/*--*/
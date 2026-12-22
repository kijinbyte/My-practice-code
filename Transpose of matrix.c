#include <stdio.h>

int main() {

    int n, N;
    printf("Enter the size of matrices: "); // Size of matrix
    scanf("%dx%d", &n, &N);

    int a[n][N], i, j;
    printf("Enter the matrix "); // Elements of matrix
    for (i = 0; i < n; i++) {
        for (j = 0; j < N; j++) {
            scanf("%d,", &a[i][j]);
        }
    }

    i = 0, j = 0;
    int b[N][n];
    for (int k = 0; k < N; k++) {
        for (int l = 0; l < n; l++) { // find the transpose
            b[k][l] = a[j][i];
            j++;
        }
        i++;
        j = 0;
    }

    for (int k = 0; k < N; k++) {
        for (int l = 0; l < n; l++) { // print the tranpose
            printf("%d ", b[k][l]);
        }
        printf("\n");
    }

    return 0;
}

/*--*/
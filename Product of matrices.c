#include <stdio.h>

int main() {

    int n, N;
    printf("Enter the size of 1st matrix: "); // Size of 1st matrix
    scanf("%dx%d", &n, &N);
    printf("Enter the size of 2nd matrix: "); // Size of 2nd matrix
    scanf("%dx%d", &n, &N);

    int a[n][N], i, j;
    printf("Enter the matrix "); // Elements of 1st matrix
    for (i = 0; i < n; i++) {
        for (j = 0; j < N; j++) {
            scanf("%d,", &a[i][j]);
        }
    }

    int b[n][N] , x, y;                                                                                                                          
    printf("Enter the matrix "); // Elements of 2nd matrix
    for (x = 0; x < n; x++) {
        for (y = 0; y < N; y++) {
            scanf("%d,", &b[x][y]);
        }
    }

    int c[n][N];
    for (int I = 0; I < n; I++) { // product of matrices
        for (int J = 0; J < N; J++) {
            c[I][J] = a[J][I] * b[I][J];
        }
    }

    for (int k = 0; k < N; k++) {
        for (int l = 0; l < n; l++) { // print the matrix
            printf("%d ", c[k][l]);
        }
        printf("\n");
    }

    return 0;
}

/*--*/
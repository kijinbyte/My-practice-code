#include <stdio.h>
#include <limits.h>

int main() {

    int n, N;
    printf("Enter the size of matrices: "); // Size of matrix
    scanf("%dx%d", &n, &N);

    int a[n][N];
    printf("Enter the matrix "); // Elements of matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d,", &a[i][j]);
        }
    }

    int s = 0, max = INT_MIN, r = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            s += j;
        }
        if (s > max) {
            max = s;
            r = i + 1;
        }
    }
    printf("The row with the maximum sum is %d", r);

    return 0;
}

/*--*/
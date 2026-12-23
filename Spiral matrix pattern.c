#include <stdio.h>

int main() {

    int n, N;
    printf("Enter the size of matrix: "); // Size of matrix
    scanf("%dx%d", &n, &N);

    int minr = 0, minc = 0, maxr = n - 1, maxc = N - 1;
    int tn = n * N;
    int count = 0;

    int a[n][N];
    printf("Enter the 1st matrix "); // Elements of matrix
    while (count < tn) {

        for (int i = minc; i <= maxc; i++) {
            scanf("%d,", &a[minr][i]);
            count++;
        }
        minr++;

        for (int i = minr; i <= maxr; i++) {
            scanf("%d,", &a[i][maxc]);
            count++;
        }
        maxc--;

        for (int i = maxc; i >= minc; i--) {
            scanf("%d,", &a[maxr][i]);
            count++;
        }
        maxr--;

        for (int i = maxr; i >= minr; i--) {
            scanf("%d,", &a[i][minc]);
            count++;
        }
        minc++;

    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}

/*--*/
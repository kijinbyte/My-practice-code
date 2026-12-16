#include <stdio.h>

int hori(int n,int N, int a[n][N], int f) {

    int s = -1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            if (a[i][j] == f) {
                s = i;
                break;
            }
        }
    }

    return s;
}

int vart(int n,int N, int a[n][N], int f) {

    int s = -1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            if (a[i][j] == f) {
                s = j;
                break;
            }
        }
    }

    return s;
}

int main() {

    int n, N, sv, ev;
    printf("Enter the size of matrices: ");
    scanf("%dx%d", &n, &N);

    int a[n][N];
    printf("Enter the 1st matrix "); // elements of matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d,", &a[i][j]);
        }
    }

    printf("Enter the starting value: ");
    scanf ("%d", &sv);
    printf("Enter the ending value: ");
    scanf ("%d", &ev);

    int si1, ei1, si2, ei2;
    si1 = hori(n, N, a, sv);
    si2 = vart(n, N, a, sv);
    ei1 = hori(n, N, a, ev);
    ei2 = vart(n, N, a, ev);

    int s = 0;

    for (int i = si1; i <= ei1; i++) {
        for (int j = si2; j <= ei2; j++) {
            s += a[i][j];
        }
    }

    printf("The sum the rectangle is %d", s);

    return 0;
}

/*--*/
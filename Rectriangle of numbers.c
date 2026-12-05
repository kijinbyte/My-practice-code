#include <stdio.h>

int main() {

    int r, c;
    printf("Enter the number of rows: ");
    scanf("%d", &r);
    printf("Enter the number of columns: ");
    scanf("%d", &c);

    for (int i = 1; i<= c; i++) {
        int n = 1;
        for(int j = 1; j <= r; j++) {
            printf("%d", n);
            n++;
        }
        printf("\n");
    }
    return 0;
}
#include <stdio.h>

int main() {

    int c, r;
    printf("Enter the number of columns: ");
    scanf("%d", &c);
    printf("Enter the number of rows: ");
    scanf("%d", &r);

    for (int i = 0; i<= c; i++) {
        int n = 65; /*Start ASCII values*/
        for(int j = 1; j <= r; j++) {
            printf("%c", n);
            n++;
        }
        printf("\n");
    }
    return 0;
}
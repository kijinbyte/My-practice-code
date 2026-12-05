#include <stdio.h>

int main() {

    int c;
    printf("Enter the hight of triangle: ");/*Hight of triangle*/
    scanf("%d", &c);

    for (int i = 0; i<= c; i++) {
        int n = 65, N = 1; /*ASCII values and number*/
        if (i % 2 == 0) {
            for(int j = 1; j <= i; j++) {
                printf("%c", n);
                n++;
            }
        }
        else {
            for (int j = 1; j <= i; j++) {
                printf("%d", N);
                N++;
            }
        }
        printf("\n");
    }
    return 0;
}
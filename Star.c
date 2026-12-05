#include <stdio.h>

int main() {

    int c;
    printf("Enter the dimensions of star: ");/*Hight of triangle*/
    scanf("%d", &c);

    for (int i = 0; i<= c; i++) {
        for (int j = 1; j <= c; j++) {
            if (i == 1 + c/2 || j == 1 + c/2) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
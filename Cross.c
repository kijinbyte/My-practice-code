#include <stdio.h>

int main() {

    int r;
    printf("Enter the dimensions of cross: ");/*Size of cross*/
    scanf("%d", &r);

    for (int i = 0; i<= r; i++) {/*Vartical*/
        for (int j = 1; j <= r; j++) {/*Horizontal*/
            if (i + j == r + 1 || i == j) {/*Condition for drawing the shape*/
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
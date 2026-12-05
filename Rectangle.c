#include <stdio.h>

int main() {

    int c, r;
    printf("Enter the Length of rectangle: ");/*number of rows*/
    scanf("%d", &r);
    printf("Enter the width of rectangle: ");/*number of columns*/
    scanf("%d", &c);

    for (int i = 0; i<= c; i++) {
        for (int j = 1; j <= r; j++) {
            if (i == 1 || j == 1 || i == c || j == r) {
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
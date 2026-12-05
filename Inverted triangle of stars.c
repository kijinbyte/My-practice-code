#include <stdio.h>

int main() {

    int c;
    printf("Enter the hight of triangle: ");
    scanf("%d", &c);

    for (int i = 0; i<= c; i++) {
        for(int j = 1; j <= c - i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
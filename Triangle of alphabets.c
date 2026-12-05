#include <stdio.h>

int main() {

    int c;
    printf("Enter the hight of triangle: ");/*Hight of triangle*/
    scanf("%d", &c);

    for (int i = 0; i<= c; i++) {
        int n = 65; /*Start ASCII values*/
        for(int j = 1; j <= i; j++) {
            printf("%c", n);
            n++;
        }
        printf("\n");
    }
    return 0;
}
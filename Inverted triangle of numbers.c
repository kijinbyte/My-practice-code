#include <stdio.h>

int main() {

    int c;
    printf("Enter the hight of triangle: ");
    scanf("%d", &c);

    for (int i = 0; i<= c; i++) {
        int n = 1;
        for(int j = 1; j <= c - i; j++) {
            printf("%d", n);
            n++;
        }
        printf("\n");
    }
    return 0;
}
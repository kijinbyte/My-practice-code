#include <stdio.h>

int main() {

    int c;
    printf("Enter the hight of triangle: ");
    scanf("%d", &c);

    for (int i = 0; i<= c; i++) {
        int n = 1;
        for(int j = 1; j <= i; j++) {
            printf("%d ", n);
            n += 2;
        }
        printf("\n");
    }
    return 0;
}
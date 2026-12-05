#include <stdio.h>

int main() {

    int r;
    printf("Enter the number till you want it to go : ");/*Size of cross*/
    scanf("%d", &r);

    int n = 1;
    for (int i = 0; i <= r && n <= r; i++) {/*Vartical*/
        for (int j = 0; j <= i; j++) {/*Horizontal*/
            if (n <= r) {
                printf("%d ", n);
                n++;
            }
        }
        printf("\n");
    }

    return 0;
}
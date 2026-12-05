#include <stdio.h>

int main() {

    int n;
    printf("Enter the hight of tringle : ");/*Input taken*/
    scanf("%d", &n);

    for (int i = 1; i <= n; i++){/*Vartically*/
        for (int j = 1; j <= n - i; j++) {/*Horizontal*/
            printf(" ");
        }
        for (int k = 1; k <= i; k++) {/*Horizontal*/
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
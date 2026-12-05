#include <stdio.h>

int main() {

    int r;
    printf("Enter the hight of triangle : ");/*Size of triangle*/
    scanf("%d", &r);

    int a;
    for (int i = 0; i <= r; i++) {/*Vartical*/
        if (i % 2 ==0) {
            a = 1;
        }
        else{
            a = 0;
        }
        for (int j = 1; j <= i; j++) {/*Horizontal*/
            printf("%d ", a);
            if (a == 0){
                a = 1;
            }
            else {
                a = 0;
            }
        }
        printf("\n");
    }

    return 0;
}
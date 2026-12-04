#include <stdio.h>

int main(){

    printf("ASCII values of all capital and small letters:\n");
    int x = 65, y = 97;
    while (x <= 90){
        printf("%c = %d\n", x, x);/*Capital letters*/
        x++;
    }
    while (y <= 122){
        printf("%c = %d\n", y, y);/*Small letters*/
        y++;
    }

    return 0;
}
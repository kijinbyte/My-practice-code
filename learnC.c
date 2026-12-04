#include <stdio.h>

int main() {

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    
    int i, a = 0, b = 1, s = 0;
    if(n == 1) {
        printf("The %dth number of fibonacci series is: 0", n);
    }
    else if(n == 2) {
        printf("The %dth number of fibonacci series is: 0 1", n);
    }
    else {
        printf("0 1 ");
        for (i = 3; i <= n; i++) {
            s = a + b;
            a = b;
            b = s;
            printf("%d ", s);
        }
    }

    return 0;
}
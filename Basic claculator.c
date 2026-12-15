#include <stdio.h>

int main() {

    char a[3];
    do {
        float x, y;
        printf("Enter the first number: "); // first number
        scanf("%f", &x);
        printf("Enter the second number: "); // second number
        scanf("%f", &y);
        char o;
        printf("What operation you want to performe: "); // operation
        scanf(" %c", &o);

        if (o == '+') {
            printf("The answer is %f\n", x + y); // sum 
        }
        else if (o == '-') {
            printf("The answer is %f\n", x - y); // difference
        }
        else if (o == '*') {
            printf("The answer is %f\n", x * y); // multiplicaion
        }
        else if (o == '/') {
            printf("The answer is %f\n", x / y); // division
        }
        else {
            printf("Enter valid operation symbol\n");
        }

        printf("Do you want to continue: "); // wnat to continue
        scanf(" %c%c%c", &a[0], &a[1], &a[2]);

    }while( a[0] == 'y' || a[0] == 'Y' && a[1] == 'e' && a[2] == 's');

    return 0;
}

/*--*/
#include <stdio.h>

int main() {

    int c;
    printf("Enter the number of students: "); // value of c
    scanf("%d", &c);

    int a[4][c];

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < c; j++) {
            if (i == 0) {
                a[i][j] = j + 1;
            }
            if (i == 1) {
                printf("Enter the Physics marks of roll no %d: ", j + 1);
                scanf("%d", &a[i][j]);
            }
            if (i == 2) {
                printf("Enter the Chemistry marks of roll no %d: ", j + 1);
                scanf("%d", &a[i][j]);
            }
            if (i == 3) {
                printf("Enter the Maths marks of roll no %d: ", j + 1);
                scanf("%d", &a[i][j]);
            }
            
        }
    }
    
    for (int i = 0; i < 4; i++) {
        if (i == 0) {
            printf("          ");
        }
        if (i == 1) {
            printf("Physics   ");
        }
        if (i == 2) {
            printf("Chemistry ");
        }
        if (i == 3) {
            printf("Maths     ");
        }

        for (int j = 0; j < c; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}

/*--*/
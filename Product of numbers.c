#include <stdio.h>

int main() {

    int n;
    printf("Enter the total numbers: ");
    scanf("%d", &n);

    int s = 1, a[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the number ");
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++) {
        s *= a[i];
    }
    printf("The sum these numbers is %d", s);

    return 0;
}

/*--*/
#include <stdio.h>

void num(int s, int n) {

    if (s > n) {
        return;
    }
    printf("%d ", s);
    num(s + 1, n);

    return;
}

int main() {

    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    num(1,n);

    return 0;
}

/*--*/
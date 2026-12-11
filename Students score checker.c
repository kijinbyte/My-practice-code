#include <stdio.h>

int main() {

    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++) {
        printf("Enter the marks of Roll No %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    for (int i = 0; i <= n; i++) {
        if (a[i] < 35) {
            printf("Roll No %d have maeks less than 35\n", i + 1);
        }
    }

    return 0;
}

/*--*/
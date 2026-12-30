#include <stdio.h>

    void fun(int a[], int n) { // Sort the array in accending order
        
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {
                if (a[j] > a[j + 1]) {
                    int temp;
                    temp = a[j + 1];
                    a[j + 1] = a[j];
                    a[j] = temp;
                }
            }
        }
        return;

    }

int main() {

    int n;
    printf("Enter the size of the array : "); // Size of array
    scanf("%d", &n);

    int a[n];
    printf("Enter your array : "); // Elementes of array
    for (int i  = 0; i < n; i++) {
        scanf("%d ", &a[i]);
    }

    fun(a, n);
    int t;
    printf("Enter the number you wnat : "); // Target to find
    scanf("%d", &t);

    int i = 0, j = n - 1, f = 0;
    while (i < j) { // find the target

        if (a[i] + a[j] == t) {
            printf("%d and %d adds up to %d", a[i], a[j], t); 
            f = 1;
            i++;
            j--;
        }
        else if (a[i] + a[j] < t) {
            i++;
        }
        else if (a[i] + a[j] > t) {
            j--;
        }

    }

    if (f == 0) { // If the target is not there
        printf("NO mathc found");
    }

    return 0;
}

/*--*/

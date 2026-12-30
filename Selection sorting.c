#include <stdio.h>
#include <limits.h>

    void fun(int a[], int n) { // Sort the array in accending order
        
        for (int i = 0; i < n; i++) {
            int min = INT_MAX;
            int m = a[i];
            int temp;
            for (int j = i; j < n; j++) {
                if (a[j] < min) {
                    min = a[j];
                    m = j;
                }
            }
            temp = a[i];
            a[i] = a[m];
            a[m] = temp;
        }

        return;

    }

int main() {

    int n;
    printf("Enter the size of the array : "); // Size of array
    scanf("%d", &n);

    int a[n];
    printf("Enter your array : "); // Elementes of array
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    fun(a, n);
    
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

/*--*/
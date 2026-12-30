#include <stdio.h>
#include <string.h>

typedef struct stu { // Student info
    int roll;
    char name[20];
    char department[50];
    char course[30];
    int yoj;
}stu;

void check(char b[], char c[]) { // CHeck the department

    if (strcmp(b, c) == 0) {
        printf("They are in same department.");
        return;
    }
    else {
        printf("They are in different departments.");
        return;
    }

}

int main() {

    int n;
    printf("How many students are there : ");
    scanf("%d", &n);

    stu a[n];
    for (int i = 0; i < n; i++) { // Take student entry

        printf("student no %d\n", i + 1);
        printf("Enter his roll no : ");
        scanf("%d", &a[i].roll);
        printf("Enter the name of the student : ");
        scanf("%19s", a[i].name);
        printf("Enter the department : ");
        scanf("%49s", a[i].department);
        printf("Enter the course : ");
        scanf("%29s", a[i].course);
        printf("Enter the year of joining : ");
        scanf("%d", &a[i].yoj);

    }

    int m, M;
    printf("Which students do you wnat to check : \n"); // Roll no to check
    printf("Enter there roll no : ");
    scanf("%d %d", &m, &M);

    int j, k;
    for (j = 0; j < n; j++) { // Index of 1st roll no

        if (a[j].roll == m) {
            break;
        }
        else if (a[j].roll != m && j == n - 1) {
            printf("Invalid roll no");
            break;
        }

    }

    for (k = 0; k < n; k++) { // Index of 2nd roll no

        if (a[k].roll == M) {
            break;
        }
        else if (a[k].roll != M && k == n - 1) {
            printf("Invalid roll no");
            break;
        }
        
    }

    check(a[j].department, a[k].department); // Result of check

    return 0;
}

/*--*/

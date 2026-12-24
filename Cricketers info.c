#include <stdio.h>
#include <string.h>


    typedef struct cri {
        char name[15];
        int age;
        int testmac;
        int avgscr;
    }cri;

int main() {

    int n;
    printf("How many cricketers do you want to enter : "); // number of crickerters
    scanf("%d", &n);

    cri a[n];
    for (int i = 0; i < n; i++) {

        printf("Enter the name of cricketer no %d ", i + 1);
        scanf("%14s", a[i].name);
        printf("Enter his/her age : ");
        scanf("%d", &a[i].age);
        printf("Enter the number of test match ge/she played : ");
        scanf("%d", &a[i].testmac);
        printf("Enter his/her average score : ");
        scanf("%d", &a[i].avgscr);

    }

    int A;
    char s[4];
    do {

        printf("\n");
        printf("Which cricketersdo want to know : ");
        scanf("%d", &A);
        printf("%s\n", a[A].name);
        printf("Age : %d\n", a[A].age);
        printf("No of test match : %d\n", a[A].testmac);
        printf("Average score : %d\n", a[A].avgscr);
        printf("Do you want to continue : ");
        scanf("%3s", s);

    }while (strcmp(s,"yes") == 0);

    return 0;
}

/*--*/
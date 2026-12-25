#include <stdio.h>
#include <string.h>

typedef struct date { // Variable
    int date;
    char month[10];
    int year;
}date;

int main() {

    printf("Which dates to you want to compare : \n");
    date a, b;
    printf("Enetr the first date : ");
    scanf("%d %9s %d", &a.date, a.month, &a.year); // First date
    printf("Enetr the second number : ");
    scanf("%d %s %d", &b.date, b.month, &b.year); // Second date

    if (a.date == b.date && strcmp(a.month, b.month) == 0 && a.year == b.year) { // Compare the two dates
        printf("These dates are same.");
    }
    else {
        printf("These dates are different.");
    }

    return 0;
}

/*--*/
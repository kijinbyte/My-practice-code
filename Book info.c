#include <stdio.h>
#include <string.h>

int main() {

    struct book {
        char name[30];
        int price;
        int noofpages;
    }a,b,c;

    strcpy(a.name, "Maths");
    a.noofpages = 230;
    a.price = 500;
    strcpy(b.name, "Physics");
    b.noofpages = 200;
    b.price = 450;
    strcpy(c.name, "Chemistry");
    c.noofpages = 170;
    c.price = 400;

    printf("Select the book to more info\n\nMaths\nPhysics\nChemistry\n\n");

    char* sel;
    gets(sel);

    if (strcmp(sel,"Maths") == 0) {
        printf("\n");
        printf("%s", a.name);
        printf("\n");
        printf("No of pages %d\n", a.noofpages);
        printf("Price %d\n", a.price);
    }
    else if (strcmp(sel,"Physics") == 0) {
        printf("\n");
        printf("%s", b.name);
        printf("\n");
        printf("No of pages %d\n", b.noofpages);
        printf("Price %d\n", b.price);
    }
    else if (strcmp(sel,"Chemistry") == 0) {
        printf("\n");
        printf("%s", c.name);
        printf("\n");
        printf("No of pages %d\n", c.noofpages);
        printf("Price %d\n", c.price);
    }
    else {
        printf("info not avalable");
    }
    

    return 0;
}

/*--*/
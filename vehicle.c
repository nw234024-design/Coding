#include <stdio.h>

struct Vehicle {
    char regNo[20];
    char model[30];
    char manufacturer[30];
    int year;
    float dailyCharge;
};

int main() {
    struct Vehicle v;
    printf("Enter Registration No: ");
    scanf("%s", v.regNo);
    printf("Enter Vehicle Model: ");
    scanf("%s", v.model);
    printf("Enter Manufacturer: ");
    scanf("%s", v.manufacturer);
    printf("Enter Year Manufactured: ");
    scanf("%d", &v.year);
    printf("Enter Daily Rental Fee: ");
    scanf("%f", &v.dailyCharge);

    printf("\n---------------------------------------------\n");
    printf("VEHICLE REGISTRATION REPORT\n");
    printf("---------------------------------------------\n");
    printf("Registration No.  : %s\n", v.regNo);
    printf("Vehicle Model     : %s\n", v.model);
    printf("Manufacturer      : %s\n", v.manufacturer);
    printf("Year Manufactured : %d\n", v.year);
    printf("Daily Rental Fee  : Ksh %.2f\n", v.dailyCharge);
    printf("---------------------------------------------\n");

    printf("\nTwo applications of structures:\n");
    printf("1. Grouping related data of one entity e.g. a student or vehicle.\n");
    printf("2. Creating records/databases e.g. payroll, hospital records.\n");
    return 0;
}
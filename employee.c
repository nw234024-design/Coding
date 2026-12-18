#include <stdio.h>

struct Employee {
    char id[10];
    char name[50];
    char department[30];
    float basicSalary;
    float allowance;
};

float calculateGrossSalary(struct Employee e) {
    return e.basicSalary + e.allowance;
}

int main() {
	int i;
    struct Employee emp[3];

    for(i = 0; i < 3; i++) {
        printf("\nEnter details for Employee %d\n", i+1);
        printf("ID: "); scanf("%s", emp[i].id);
        printf("Name: "); scanf("%s", emp[i].name);
        printf("Department: "); scanf("%s", emp[i].department);
        printf("Basic Salary: "); scanf("%f", &emp[i].basicSalary);
        printf("Allowance: "); scanf("%f", &emp[i].allowance);
    }

    printf("\n---------------------------------------------------------------\n");
    printf("EMPLOYEE PAYROLL REPORT\n");
    printf("---------------------------------------------------------------\n");
    printf("%-8s %-15s %-15s %s\n", "ID", "Name", "Department", "Gross Salary (Ksh)");
    printf("---------------------------------------------------------------\n");
    for( i = 0; i < 3; i++) {
        float gross = calculateGrossSalary(emp[i]);
        printf("%-8s %-15s %-15s %.2f\n", emp[i].id, emp[i].name, emp[i].department, gross);
    }
    printf("---------------------------------------------------------------\n");

    printf("\nTwo advantages of array of structures:\n");
    printf("1. Easy to store and manage many records using loops.\n");
    printf("2. Reduces number of variables and makes code shorter and organized.\n");
    return 0;
}
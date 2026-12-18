#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    char regNo[20];
    int marks;
};

int main() {
    // This part writes sample records first (so you have something to read)
    // Delete it if your lecturer already gave you results.dat
    FILE *fp = fopen("results.dat", "wb");
    struct Student s1 = {"Nancy wambui", "CT 101", 78};
    struct Student s2 = {"Grace Wambui", "CT 102", 85};
    fwrite(&s1, sizeof(struct Student), 1, fp);
    fwrite(&s2, sizeof(struct Student), 1, fp);
    fclose(fp);

    // Now READ all records
    fp = fopen("results.dat", "rb");
    if(fp == NULL) {
        printf("File not found!\n");
        return 1;
    }
    struct Student s;
    printf("--- STUDENT RESULTS ---\n");
    printf("%-20s %-10s\n", "Name", "Marks");
    while(fread(&s, sizeof(struct Student), 1, fp) == 1) {
        printf("%-20s %d\n", s.name, s.marks);
    }
    fclose(fp);
    return 0;
}
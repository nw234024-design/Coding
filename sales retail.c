#include <stdio.h>
int main() {
    FILE *fp = fopen("sales.txt", "r");
    if(fp == NULL) {
        printf("File not found! Create sales.txt with amounts like:\n100.50\n200\n350.75\n");
        return 1;
    }
    float amount, total = 0;
    while(fscanf(fp, "%f", &amount) == 1) {
        total += amount;
    }
    printf("Total Sales for the Day: %.2f\n", total);
    fclose(fp); // File properly closed
    return 0;
}
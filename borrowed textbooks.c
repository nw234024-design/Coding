#include <stdio.h>
int main() {
    char title[100];
    FILE *fp = fopen("borrowed_books.txt", "a"); // "a" = append, does NOT delete old records
    if(fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    printf("Enter book title: ");
    fgets(title, sizeof(title), stdin);

    fputs(title, fp);
    fputs("\n", fp);
    fclose(fp);
    printf("Book title successfully stored in borrowed_books.txt\n");
    return 0;
}
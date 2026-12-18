
#include <stdio.h>

double convertToCelsius(double fahrenheit) {
    double celsius = (fahrenheit - 32) * 5 / 9;
    return celsius;
}

int main() {
    double f = 98.6;
    double c = convertToCelsius(f);
    
    printf("%.1f F = %.1f C\n", f, c);
    return 0;
}
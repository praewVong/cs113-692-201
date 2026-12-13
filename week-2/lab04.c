#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(void) {
    char line[100];
    fgets(line, 100, stdin);
    double n = atof(line);
    float price;

    if (n < 0) {
        printf("Error: Salary must be greater or equal to 0");
    } else if (n <= 300000.00) {
        price = n * 0.05;
        printf("%.2f", price);
    } else if ((n - 300000.00) > 0) {
        price = ((n - 300000) * 0.1) + (300000 * 0.05);
        printf("%.2f", price);
    }
    return 0;
}
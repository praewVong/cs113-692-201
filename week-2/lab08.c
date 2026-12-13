#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"
int main(void) {
    char line[100];
    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\nEnter pizza size (1=s, 2=m, or 3=l): ");
    fgets(line, 100, stdin);
    double size = atof(line);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(line, 100, stdin);
    double pep = atof(line);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(line, 100, stdin);
    double che = atof(line);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(line, 100, stdin);
    double mush = atof(line);
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~");

    double price;
    double cost;
    double area;
    double extra = 0;

    if (size == 1) {
        area = M_PI * ((10*10)/4);
    } else if (size == 2) {
        area = M_PI * ((16*16)/4);
    } else {
        area = M_PI * ((20*20)/4);
    }

    if (pep == 1) {
        extra += 0.5;
    }
    if (che == 1) {
        extra += 0.25;
    }
    if (mush == 1) {
        extra += 0.3;
    }

    cost = 5 + (2 * area) + (extra * area);
    price = 1.5 * cost;
    printf("\nYour order costs %.2lf baht.\nThank you.", price);
    return 0;
}
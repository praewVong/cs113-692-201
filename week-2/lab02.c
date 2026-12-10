#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(void) {
    char line[100];
    fgets(line, 100, stdin);
    int point = atoi(line);

    fgets(line, 100, stdin);
    double price = atof(line);

    int discount = 0;
    int pointleft = point;

    if (point == 1) {
        discount = 10;
        pointleft -= 1;
    } else if (point == 2){
        discount = 15;
        pointleft -= 2;
    } else if (point >= 3 && point < 6){
        discount = 20;
        pointleft -= 3;
    } else if (point >= 6 && point < 9){
        discount = 30;
        pointleft -= 6;
    } else if (point >= 9) {
        discount = 40;
        pointleft -= 9;
    } else {
        discount = 0;
    }
    
    double total = price - (price * (discount/100.0));
    printf("You get %d percents discount.\nTotal amount due is %.2f Baht.\nAnd you have %d stickers left.", discount, total, pointleft);
    return 0;
}

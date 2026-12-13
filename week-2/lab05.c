#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(void) {
    char line[100];
    fgets(line, 100, stdin);
    int n1 = atoi(line);

    fgets(line, 100, stdin);
    int n2 = atoi(line);

    fgets(line, 100, stdin);
    int n3 = atoi(line);

    if ((n1 <= 0 || n2 <= 0 || n3 <= 0) || (n1 + n2 <= n3 || n2 + n3 <= n1 || n1 + n3 <= n2)) {
        printf("invalid");
    } else if (n1 == n2 && n2 == n3) {
        printf("equilateral");
    } else if (n1 == n2 || n1 == n3 || n2 == n3) {
        printf("isosceles");
    } else {
        printf("scalene");
    }

    return 0;
}
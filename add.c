#include <stdio.h>
//zum comilierern folgebn sie den befehl :gcc add.c -o add.exe
int main(void) {
    int x, y, sum;
    int Rem;
    float div;
    printf("Enter the value of X: ");
    scanf("%d", &x);
    printf("Enter the value of Y: ");
    scanf("%d", &y);
    sum = x + y;
    div = (float)x / (float)y;
    Rem = x % y;
    printf("THE VALUE OF X+Y: %d\n", sum);
    printf("THE VALUE OF X/Y: %.2f\n", div);
    printf("THE VALUE OF X/Y: %d\n", x/y);
    printf("THE VALUE OF X%%Y: %d\n", Rem);
    return 0;
}

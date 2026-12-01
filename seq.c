#include <stdio.h>
//zum comilierern folgebn sie den befehl :gcc seq.c -o seq.exe
int main(void) {
    int number;
    for (number = 30; number >= 5; number--) {
        printf(" %d\n", number);
    }
    
    printf("\n");

    for (number = 3; number <= 20; number++) {
        printf(" %d\n", number);
    }
    return 0;
}

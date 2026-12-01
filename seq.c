#include <stdio.h>
//zum comilierern folgebn sie den befehl :gcc seq.c -o seq.exe
int main(void) {
    int number;
        for (number = 5; number <= 30; number++) {
        printf(" %d\n", number);
    }
    printf("\n");

    for (number = 35; number >= 12; number--) {
        printf(" %d\n", number);
    }

    return 0;
}

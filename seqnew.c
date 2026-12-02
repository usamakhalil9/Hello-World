#include <stdio.h>
//zum comilierern folgebn sie den befehl :gcc seqnew.c -o seqnew.exe
int main(void) {
    int number, start, end;
    printf("Enter the starting number: ");
    scanf("%d", &start);
    printf("Enter the ending number: ");
    scanf("%d", &end);
    for (number = start; number <= end; number++) {
        printf(" %d\n", number);
    }
    printf("\n");

    for (number = end; number >= start; number--) {
        printf(" %d\n", number);
    }

    return 0;
}

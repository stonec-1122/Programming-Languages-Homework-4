#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

int main(void)
{
    int n[SIZE] = { 19, 3, 15, 7, 11, 9, 13, 5, 17, 1 };
    int i, j;

    printf("%-7s %-7s %s\n", "Element", "Value", "Histogram");

    for (i = 0; i < SIZE; ++i) {
        printf("%-7d %-7d ", i, n[i]);
        for (j = 0; j < n[i]; ++j) {
            putchar('*');
        }
        putchar('\n');
    }

    return 0;
}
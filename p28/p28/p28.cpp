#include <stdio.h>

#define SIZE 5

void modifyArray(int b[], int size);
void modifyElement(int e);

int main(void)
{
    int a[SIZE] = { 0, 1, 2, 3, 4 };
    int i;

    printf("Effects of passing entire array by reference:\n");
    printf("The values of the original array are:\n");
    for (i = 0; i < SIZE; i++) {
        printf("%d ", a[i]);
    }
    printf("\n\n");

    modifyArray(a, SIZE);

    printf("The values of the modified array are:\n");
    for (i = 0; i < SIZE; i++) {
        printf("%d ", a[i]);
    }
    printf("\n\n");

    printf("Effects of passing array element by value:\n");
    printf("The value of a[3] is %d\n", a[3]);

    modifyElement(a[3]); /* 傳值：modifyElement 內改變不會影響 a[3] */
    printf("The value of a[3] is %d\n", a[3]);

    /* 暫停以便在某些環境下看到輸出（可移除） */
    /* getchar(); */

    return 0;
}

void modifyArray(int b[], int size)
{
    int i;
    for (i = 0; i < size; i++) {
        b[i] = b[i] * 2; /* 直接修改傳入陣列的內容 */
    }
}

void modifyElement(int e)
{
    e = e * 2;
    printf("Value in modifyElement is %d\n", e);
}
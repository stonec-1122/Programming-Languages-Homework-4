#include <stdio.h>
#include <stdlib.h>

#define SIZE 12

int main(void)
{
    int a[SIZE] = { 1, 3, 5, 4, 7, 2, 99, 16, 45, 67, 89, 45 };
    int i;
    int total = 0;

    for (i = 0; i < SIZE; i++)
    {
        total += a[i];
    }

    printf("Total of array element values is %d\n", total);

    /* 在 Visual Studio 直接執行時可看到結果，按 Enter 離開 */
    printf("Press Enter to exit...");
    getchar();

    return 0;
}
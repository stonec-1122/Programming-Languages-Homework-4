#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

int main(void)
{
    int s[SIZE];
    int j;

    for (j = 0; j < SIZE; j++)
    {
        s[j] = 2 + 2 * j; /* 2,4,6,... */
    }

    /* 標題與資料輸出（排列靠左/靠右以美觀顯示） */
    printf("%-7s%7s\n", "Element", "Value");
    for (j = 0; j < SIZE; j++)
    {
        printf("%-7d%7d\n", j, s[j]);
    }

    /* Windows 下暫停畫面（可移除以符合可攜性） */
    system("pause");
    return 0;
}
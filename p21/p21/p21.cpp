#include <stdio.h>
#include <stdlib.h>

void staticArrayInit(void)
{
    static int array1[3]; /* 靜態陣列，預設初始化為 0 並跨呼叫保留值 */
    int i;

    printf("\nValues on entering staticArrayInit:\n");
    for (i = 0; i < 3; ++i)
        printf("array1[%d] = %d  ", i, array1[i]);

    printf("\nValues on exiting staticArrayInit:\n");
    for (i = 0; i < 3; ++i)
        printf("array1[%d] = %d  ", i, (array1[i] += 5));

    printf("\n");
}

void automaticArrayInit(void)
{
    int array2[3] = { 1, 2, 3 }; /* 自動（區域）陣列，每次進入初始化 */
    int i;

    printf("\nValues on entering automaticArrayInit:\n");
    for (i = 0; i < 3; ++i)
        printf("array2[%d] = %d  ", i, array2[i]);

    printf("\nValues on exiting automaticArrayInit:\n");
    for (i = 0; i < 3; ++i)
        printf("array2[%d] = %d  ", i, (array2[i] += 5));

    printf("\n");
}

int main(void)
{
    printf("First call to each function:\n");
    staticArrayInit();
    automaticArrayInit();

    printf("\nSecond call to each function:\n");
    staticArrayInit();
    automaticArrayInit();

#ifdef _WIN32
    system("pause");
#endif

    return 0;
}
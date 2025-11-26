#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char array[5]; /* 5 bytes */

    /* 使用 (void*) 轉型給 printf("%p")，避免未定義行為或警告 */
    printf("array        = %p\n", (void*)array);
    printf("&array[0]    = %p\n", (void*)&array[0]);
    printf("&array       = %p\n\n", (void*)&array);

    /* 示範 pointer 算術的差異 */
    printf("array + 1    = %p\n", (void*)(array + 1));
    printf("&array + 1   = %p\n\n", (void*)(&array + 1));

    /* sizeof 範例 */
    printf("sizeof(array) = %zu\n", sizeof array);
    printf("sizeof(&array) = %zu (pointer size)\n", sizeof & array);

    return 0;
}
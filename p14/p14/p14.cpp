#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[][3], int rows)
{
    int i, j;
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

int main(void)
{
    int array1[2][3] = { {1,2,3}, {4,5,6} };
    int array2[2][3] = { {1,2,3}, {4,5} };   /* 未指定的欄位會自動設為 0 */
    int array3[2][3] = { {1,2},   {4} };     /* 可看到與範例相同的輸出 */

    printf("Values in array1 by row are :\n");
    printArray(array1, 2);

    printf("Values in array2 by row are :\n");
    printArray(array2, 2);

    printf("Values in array3 by row are :\n");
    printArray(array3, 2);

    system("pause"); /* Windows 下暫停，非必要可移除 */
    return 0;
}
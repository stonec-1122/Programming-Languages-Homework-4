#include <stdio.h>
#include <stdlib.h>

#define SIZE 100

int linearSearch(const int array[], int key, int size)
{
    for (int n = 0; n < size; ++n)
    {
        if (array[n] == key)
            return n;
    }
    return -1;
}

int main(void)
{
    int a[SIZE];
    int searchKey;
    int element;

    /* 初始化陣列為 0, 2, 4, ..., 198 */
    for (int x = 0; x < SIZE; ++x)
        a[x] = 2 * x;

    printf("Enter integer search key:\n");
    if (scanf_s("%d", &searchKey) != 1)
    {
        fprintf(stderr, "Invalid input\n");
        return EXIT_FAILURE;
    }

    element = linearSearch(a, searchKey, SIZE);

    if (element != -1)
        printf("Found value in element %d\n", element);
    else
        printf("Value not found\n");

#ifdef _WIN32
    /* 在 Windows 下暫停，方便直接從 Visual Studio 執行觀看結果 */
    system("pause");
#endif

    return 0;
}
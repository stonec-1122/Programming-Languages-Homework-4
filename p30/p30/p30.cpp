#include <cstdio>
#include <cstdlib>
#include <vector>

void inverse(int* b, size_t n)
{
    std::vector<int> tmp(n);

    for (size_t i = 0; i < n; ++i)
        tmp[n - 1 - i] = b[i];

    for (size_t i = 0; i < n; ++i)
        b[i] = tmp[i];
}

int main()
{
    int a[] = { 3, 5, 7 };
    size_t n = sizeof(a) / sizeof(a[0]);

    /* 顯示反轉前 */
    for (size_t i = 0; i < n; ++i)
        std::printf("%d ", a[i]);
    std::printf("\n");

    inverse(a, n);

    /* 顯示反轉後 */
    for (size_t i = 0; i < n; ++i)
        std::printf("%d ", a[i]);
    std::printf("\n");

    std::printf("按任意鍵結束...");
    std::getchar();

    return 0;
}
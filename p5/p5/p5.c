#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n[10] = {32, 27, 64, 18, 95, 14, 90, 70, 60, 37};
    int i;

    printf("%-8s%s\n", "Element", "Value");
    for (i = 0; i < 10; ++i) {
        printf("%-8d%d\n", i, n[i]);
    }

    /* 等待使用者按 Enter，再結束程式（比 system("pause") 更可攜） */
    printf("Press Enter to exit...");
    getchar();
    return 0;
}
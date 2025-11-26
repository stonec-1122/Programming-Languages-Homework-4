#include <stdio.h>
#include <stdlib.h>

int addbyone(int* xref)
{
    (*xref)++;
    printf("xref=%d\n", *xref);
    return *xref;
}

int main(void)
{
    int x = 100;
    int y = addbyone(&x);
    printf("x=%d\n", x);
    /* Windows 下暫停畫面（選用） */
    system("pause");
    return 0;
}
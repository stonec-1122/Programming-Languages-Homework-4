#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char string1[256];
    const char* string2 = "string literal";

    printf("Enter a string: ");
    if (fgets(string1, sizeof(string1), stdin) == NULL) {
        return 0;
    }

    /* 移除末尾的換行字元（若有） */
    size_t len = strlen(string1);
    if (len > 0 && string1[len - 1] == '\n') {
        string1[len - 1] = '\0';
    }

    printf("string1 is: %s\n", string1);
    printf("string2 is: %s\n", string2);
    printf("string1 with spaces between characters is:\n");

    for (size_t i = 0; string1[i] != '\0'; ++i) {
        putchar(string1[i]);
        if (string1[i + 1] != '\0') {
            putchar(' ');
        }
    }
    putchar('\n');

    return 0;
}
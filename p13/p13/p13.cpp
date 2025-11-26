#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define STUDENTS 3
#define EXAMS 4

int minimum(const int grades[][EXAMS], int pupils, int tests);
int maximum(const int grades[][EXAMS], int pupils, int tests);
double average(const int setOfGrades[], int tests);
void printArray(const int grades[][EXAMS], int pupils, int tests);

int main(void)
{
    const int studentGrades[STUDENTS][EXAMS] = {
        {77, 68, 86, 73},
        {96, 87, 89, 78},
        {70, 90, 86, 81}
    };

    printf("The array is:\n");
    printArray(studentGrades, STUDENTS, EXAMS);

    printf("\nLowest grade: %d\nHighest grade: %d\n\n",
        minimum(studentGrades, STUDENTS, EXAMS),
        maximum(studentGrades, STUDENTS, EXAMS));

    for (int student = 0; student < STUDENTS; ++student) {
        printf("The average grade for student %d is %.2f\n",
            student, average(studentGrades[student], EXAMS));
    }

    printf("\n按 Enter 結束...");
    getchar();
    return 0;
}

int minimum(const int grades[][EXAMS], int pupils, int tests)
{
    int low = grades[0][0];
    for (int i = 0; i < pupils; ++i)
        for (int j = 0; j < tests; ++j)
            if (grades[i][j] < low)
                low = grades[i][j];
    return low;
}

int maximum(const int grades[][EXAMS], int pupils, int tests)
{
    int high = grades[0][0];
    for (int i = 0; i < pupils; ++i)
        for (int j = 0; j < tests; ++j)
            if (grades[i][j] > high)
                high = grades[i][j];
    return high;
}

double average(const int setOfGrades[], int tests)
{
    int total = 0;
    for (int i = 0; i < tests; ++i)
        total += setOfGrades[i];
    return (double)total / tests;
}

void printArray(const int grades[][EXAMS], int pupils, int tests)
{
    const char prefixBase[] = "studentGrades[";
    int baseLen = (int)strlen(prefixBase); // 長度不含 index 與後續 "] "
    int maxIndex = (pupils > 0) ? pupils - 1 : 0;
    int digits = 1;
    while (maxIndex >= 10) {
        digits++;
        maxIndex /= 10;
    }
    int prefixWidth = baseLen + digits + 2; // +1 for ']' and +1 for trailing space

    const int colWidth = 6; // 每個數值欄位使用固定寬度

    // 列印欄位標頭（空白補到 prefixWidth，再列出每個測驗編號含中括號）
    printf("%*s", prefixWidth, "");
    for (int j = 0; j < tests; ++j) {
        char hdr[16];
        snprintf(hdr, sizeof hdr, "[%d]", j);
        printf("%*s", colWidth, hdr); // 右對齊標頭，使其與數值欄位對齊
    }
    printf("\n");

    // 列印每列資料，前置字串以 prefixWidth 左對齊，再列出每個分數
    for (int i = 0; i < pupils; ++i) {
        char prefixBuf[32];
        snprintf(prefixBuf, sizeof prefixBuf, "%s%d] ", prefixBase, i); // e.g. "studentGrades[0] "
        printf("%-*s", prefixWidth, prefixBuf); // 左對齊至 prefixWidth
        for (int j = 0; j < tests; ++j)
            printf("%*d", colWidth, grades[i][j]); // 右對齊數值
        printf("\n");
    }
}
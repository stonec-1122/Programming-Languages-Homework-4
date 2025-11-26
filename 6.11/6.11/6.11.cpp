#include <stdio.h>
#include <stdlib.h>

void bubbleSort(int arr[], int n) {
    for (int pass = 0; pass < n - 1; ++pass) {
        int swapped = 0;
        // 每次 pass 減少已就定位的元素比較次數
        for (int j = 0; j < n - 1 - pass; ++j) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
                swapped = 1;
            }
        }
        // 若本次 pass 無交換，陣列已排序完成，可提前終止
        if (!swapped) {
            break;
        }
    }
}

int main(void) {
    int n;
    printf("輸入元素數量 (正整數): ");
    if (scanf_s("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "無效的數量。\n");
        return 1;
    }

    int* arr = (int*)malloc(sizeof(int) * n);
    if (!arr) {
        fprintf(stderr, "記憶體配置失敗。\n");
        return 1;
    }

    printf("請輸入 %d 個整數（以空白或換行分隔）：\n", n);
    for (int i = 0; i < n; ++i) {
        if (scanf_s("%d", &arr[i]) != 1) {
            fprintf(stderr, "輸入錯誤。\n");
            free(arr);
            return 1;
        }
    }

    printf("排序前：");
    for (int i = 0; i < n; ++i) printf("%d ", arr[i]);
    printf("\n");

    bubbleSort(arr, n);

    printf("排序後：");
    for (int i = 0; i < n; ++i) printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    return 0;
}
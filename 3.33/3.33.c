#include <stdio.h>
#include <stdlib.h> 
#include <stdbool.h> // 雖然不影響 for 迴圈錯誤，但保留 C99 的 bool 引入

// 輔助函式：輸出重複字元
void print_repeated_char(char c, int count) {
    int k; // *** 修正點 1: 將迴圈變數聲明移到函式開頭 ***
    for (k = 0; k < count; ++k) {
        putchar(c); 
    }
}

// 繪製空心矩形
void printHollowRectangle(int length, int breadth) {
    int i; // *** 修正點 2: 將迴圈變數聲明移到函式開頭 ***

    // 錯誤檢查
    if (length <= 0 || breadth <= 0) {
        printf("Error: Length and breadth must be positive integers.\n");
        return;
    }

    // 外層迴圈：控制行數 (i 從 1 到 length)
    for (i = 1; i <= length; ++i) {

        // 內層邏輯：控制每行的內容
        if (i == 1 || i == length) {
            // 頂部和底部：輸出所有加號 (寬度)
            print_repeated_char('+', breadth);
            printf("\n");
        }
        else {
            // 中間行：輸出 '+', (breadth - 2)個空格, '+'

            // 1. 輸出第一個加號
            putchar('+');

            // 2. 輸出中間的空格 (寬度 - 2)
            if (breadth > 2) {
                // 如果寬度大於 2，才需要輸出中間的空格
                print_repeated_char(' ', breadth - 2);
            }

            // 3. 輸出最後一個加號 (如果寬度至少為 2)
            if (breadth >= 2) {
                putchar('+');
            }

            // 4. 換行
            printf("\n");
        }
    }
}

int main() {
    int length;
    int breadth;

    printf("Hollow Rectangle of Plus Symbols\n");
    printf("--------------------------------\n");

    // 1. 輸入矩形的長度 (行高)
    printf("Enter the length (height) of the rectangle: ");
    if (scanf("%d", &length) != 1) {
        fprintf(stderr, "Invalid input for length.\n"); 
        return 1;
    }

    // 2. 輸入矩形的寬度 (列數)
    printf("Enter the breadth (width) of the rectangle: ");
    if (scanf("%d", &breadth) != 1) {
        fprintf(stderr, "Invalid input for breadth.\n");
        return 1;
    }

    printf("\nOutputting a hollow rectangle of length %d and breadth %d:\n", length, breadth);

    // 呼叫函式輸出空心矩形
    printHollowRectangle(length, breadth);

    return 0;
}

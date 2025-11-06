#include <stdio.h>
#include <stdlib.h> // for general utility

// 定義圖案的高度和最大寬度
#define MAX_SIZE 10
// 設定圖案佔用的總寬度 (10 個星號/空格 + 2 個空格作為緩衝)
#define TOTAL_WIDTH 12

// 輔助函式：輸出 n 個指定字元
void printChars(int count, char ch) {
    int k; // C89 修正：迴圈變數聲明在函式開頭
    for (k = 0; k < count; ++k) {
        putchar(ch);
    }
}

// 輔助函式：輸出空格
void printSpaces(int count) {
    printChars(count, ' ');
}

// 輔助函式：輸出星號
void printAsterisks(int count) {
    printChars(count, '*');
}

// 輔助函式：補足右側空格到 TOTAL_WIDTH
void padToWidth(int currentWidth) {
    if (currentWidth < TOTAL_WIDTH) {
        printChars(TOTAL_WIDTH - currentWidth, ' ');
    }
}

int main() {
    int i;          // C89 修正：外層迴圈變數
    int starCount;
    int spaceCount;

    printf("C Program Output (Four Triangle Patterns Side-by-Side):\n\n");

    // --- 輸出圖案標籤 (A) (B) (C) (D) ---

    // (A) 佔用 TOTAL_WIDTH
    printf("(A)");
    printSpaces(TOTAL_WIDTH - 3);

    // (B) 佔用 TOTAL_WIDTH
    printf("(B)");
    printSpaces(TOTAL_WIDTH - 3);

    // (C) 佔用 TOTAL_WIDTH
    printf("(C)");
    printSpaces(TOTAL_WIDTH - 3);

    // (D) 佔用 TOTAL_WIDTH
    printf("(D)");
    printSpaces(TOTAL_WIDTH - 3); // 這裡可以省略，或保留以對齊

    printf("\n");

    // --- 輸出圖案本身 ---

    // 外層迴圈：控制行數 (i 從 1 到 10)
    for (i = 1; i <= MAX_SIZE; ++i) {

        // --- 1. 圖案 (A): 左對齊三角形 (星號數量 i) ---
        starCount = i;
        printAsterisks(starCount);
        padToWidth(starCount); // 補足右側空格到 TOTAL_WIDTH

        // --- 2. 圖案 (B): 倒轉左對齊三角形 (星號數量 10-i+1) ---
        starCount = MAX_SIZE - i + 1;
        printAsterisks(starCount);
        padToWidth(starCount); // 補足右側空格到 TOTAL_WIDTH

        // --- 3. 圖案 (C): 倒轉右對齊三角形 (星號數量 10-i+1) ---
        starCount = MAX_SIZE - i + 1;
        // 計算左側空格數量：總寬度 - 星號數
        spaceCount = MAX_SIZE - starCount; // 這是星號總寬度 MAX_SIZE 中的空格
        printSpaces(spaceCount); // 左側空格
        printAsterisks(starCount);
        // padding: 圖案 C 的總字符數是 MAX_SIZE (空格+星號)，所以需要補 TOTAL_WIDTH - MAX_SIZE 個空格
        padToWidth(MAX_SIZE); 

        // --- 4. 圖案 (D): 右對齊三角形 (星號數量 i) ---
        starCount = i;
        // 計算左側空格數量
        spaceCount = MAX_SIZE - starCount; 
        printSpaces(spaceCount); // 左側空格
        printAsterisks(starCount);
        // padding: 圖案 D 的總字符數是 MAX_SIZE (空格+星號)，所以需要補 TOTAL_WIDTH - MAX_SIZE 個空格
        padToWidth(MAX_SIZE);

        printf("\n"); // 換行
    }

    return 0;
}

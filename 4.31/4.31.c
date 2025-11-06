#include <stdio.h>
#include <stdlib.h> // for general utility

// 定義常數
#define CENTER_ROW 5 // 菱形的中心點 (最寬行的行數)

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


int main() {
    int i; // C89 修正：迴圈變數聲明在 main 函式開頭
    int numSpaces;
    int numAsterisks;

    printf("C Program Output (Diamond Shape):\n\n");

    // ----------------------------------------------------
    // 1. 上半部 (從第 1 行到中心線，即 i=1 到 5)
    // ----------------------------------------------------
    for (i = 1; i <= CENTER_ROW; ++i) {

        // 1.1. 計算空格數：從 4 遞減到 0 (CENTER_ROW - i)
        numSpaces = CENTER_ROW - i;
        printSpaces(numSpaces);

        // 1.2. 計算星號數：從 1 遞增到 9 (2 * i - 1)
        numAsterisks = 2 * i - 1;
        printAsterisks(numAsterisks);

        printf("\n");
    }

    // ----------------------------------------------------
    // 2. 下半部 (從中心線下一行到最後一行，即 i=4 遞減到 1)
    // ----------------------------------------------------
    for (i = CENTER_ROW - 1; i >= 1; --i) {

        // 2.1. 計算空格數：從 1 遞增到 4 (CENTER_ROW - i)
        numSpaces = CENTER_ROW - i;
        printSpaces(numSpaces);

        // 2.2. 計算星號數：從 7 遞減到 1 (2 * i - 1)
        numAsterisks = 2 * i - 1;
        printAsterisks(numAsterisks);

        printf("\n");
    }

    return 0;
}

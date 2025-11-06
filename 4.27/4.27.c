#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h> // for general utility

// 定義最大邊長限制
#define MAX_SIDE 500

int main() {
    int a, b, c;          // C89 修正：迴圈變數聲明在 main 函式開頭
    long long aSquared;   // 用於存放 a^2
    long long bSquared;   // 用於存放 b^2
    long long cSquared;   // 用於存放 c^2
    int count = 0;        // 用於計數找到的三元數組

    // 設置輸出格式
    printf("Pythagorean Triples Finder (Max Side = %d):\n", MAX_SIDE);
    printf("------------------------------------------------------\n");

    // 輸出表格標頭
    // %8s: 寬度 8 的字串
    // %10s: 寬度 10 的字串
    printf("%8s%8s%10s\n", "Side 1", "Side 2", "Hypotenuse");
    printf("--------------------------------------\n");

    // 1. 外層迴圈：遍歷第一股 (side1 = a)
    for (a = 1; a <= MAX_SIDE; ++a) {

        // 2. 中層迴圈：遍歷第二股 (side2 = b)
        // b 從 a 開始遍歷 (a <= b)
        for (b = a; b <= MAX_SIDE; ++b) {

            // 3. 內層迴圈：遍歷斜邊 (hypotenuse = c)
            // c 必須大於等於 b
            for (c = b; c <= MAX_SIDE; ++c) {

                // ----------------------------------------------------
                // 計算平方：a^2, b^2, c^2
                // ----------------------------------------------------
                // 確保使用 long long 進行計算，避免溢位
                aSquared = (long long)a * a;
                bSquared = (long long)b * b;
                cSquared = (long long)c * c;

                // ----------------------------------------------------
                // 判斷條件：a^2 + b^2 == c^2
                // ----------------------------------------------------
                if (aSquared + bSquared == cSquared) {
                    // 找到了畢氏三元數

                    // 輸出結果
                    // %8d: 寬度 8 的整數 (右對齊)
                    // %10d: 寬度 10 的整數 (右對齊)
                    printf("%8d%8d%10d\n", a, b, c);

                    count++;
                }
            }
        }
    }

    printf("--------------------------------------\n");
    printf("Total Pythagorean Triples found: %d\n", count);

    return 0;
}

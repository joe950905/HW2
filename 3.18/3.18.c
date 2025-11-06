#include <stdio.h>
#include <stdbool.h> // 引入布林型別（C99標準）

// 定義固定週薪和佣金率為常數
#define BASE_PAY 200.00
#define COMMISSION_RATE 0.09

int main() {
    // 在 C 語言中，我們使用 printf 的格式字串 (%.2f) 來設置精度

    double sales;
    double earnings;

    // 旗標變數：追蹤是否是第一次運行迴圈，用於控制空行
    // C99 使用 bool 類型
    bool isFirstRun = true;

    // 開始迴圈：持續讀取銷售額，直到輸入 -1
    while (1) { // while (1) 相當於 C++ 的 while (true)

        // 如果不是第一次執行，則空一行
        if (!isFirstRun) {
            printf("\n");
        }

        // 1. 輸入上週銷售額
        printf("Enter sales in dollars (-1 to end): ");

        // 使用 scanf 讀取輸入。%lf 用於讀取 double 類型
        // 如果輸入 -1.0 或讀取失敗，則退出迴圈
        if (scanf("%lf", &sales) != 1 || sales == -1.0) {
            break;
        }

        // ----------------------------------------------------
        // 計算薪資：Earnings = Base Pay + (Commission Rate * Sales)
        // ----------------------------------------------------
        earnings = BASE_PAY + (COMMISSION_RATE * sales);

        // ----------------------------------------------------
        // 輸出薪資 (Salary)
        // ----------------------------------------------------
        // %.2f: 以定點數形式輸出，並精確到小數點後兩位
        printf("Salary is: $%.2f\n", earnings);

        // 標記第一次運行已結束
        isFirstRun = false;
    }

    // 程式結束：輸出最後一次的輸入提示，匹配範例
    printf("Enter sales in dollars (-1 to end): -1\n");

    return 0;
}

#include <stdio.h>
#include <stdbool.h> // 引入布林型別（C99標準）

// 定義一年中的天數為常數
// 在 C 中，使用 #define 設置編譯時常數
#define DAYS_IN_YEAR 365.0 // 將其定義為浮點數，以避免後續計算中的整數除法問題

int main() {
    // 在 C 語言中，我們使用 printf 的格式字串 (%.2f) 來設置精度

    double principal;
    double rate;
    int days; // 天數使用整數
    double interest;

    // 旗標變數：追蹤是否是第一次運行迴圈，用於控制空行
    bool isFirstRun = true;

    // 開始迴圈：持續讀取本金，直到輸入 -1
    while (1) { // while (1) 相當於 C++ 的 while (true)

        // 修正點：如果不是第一次執行，則空一行
        if (!isFirstRun) {
            printf("\n");
        }

        // 1. 輸入貸款本金 (principal)
        printf("Enter loan principal (-1 to end): ");

        // 使用 scanf 讀取輸入。注意：principal 是 double，使用 %lf
        if (scanf("%lf", &principal) != 1 || principal == -1.0) {
            // 如果輸入 -1.0 或讀取失敗，則退出迴圈
            break;
        }

        // 2. 輸入利率 (rate)
        printf("Enter interest rate: ");
        scanf("%lf", &rate);

        // 3. 輸入貸款期限天數 (days)
        printf("Enter term of the loan in days: ");
        // days 是 int，使用 %d
        scanf("%d", &days);

        // ----------------------------------------------------
        // 計算利息：interest = principal * rate * (days / 365)
        // 注意：DAYS_IN_YEAR 已經被定義為 365.0，確保浮點數除法
        // ----------------------------------------------------
        interest = principal * rate * (days / DAYS_IN_YEAR);

        // ----------------------------------------------------
        // 輸出利息金額
        // 輸出格式: The interest charge is $[數值].00
        // ----------------------------------------------------
        // %.2f: 以定點數形式輸出，並精確到小數點後兩位
        printf("The interest charge is $%.2f\n", interest);

        // 標記第一次運行已結束
        isFirstRun = false;
    }

    // 程式結束：輸出最後一次的輸入提示，匹配範例
    printf("Enter loan principal (-1 to end): -1\n");

    return 0;
}

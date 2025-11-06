#include <stdio.h>
#include <math.h> // 用於 pow 函式
#include <stdbool.h> // 雖然不必要，但若要使用 bool 類型則需要引入

// 定義常數
#define PRINCIPAL 5000.00 // 初始投資金額
#define YEARS 15          // 投資年限
#define START_RATE 0.100  // 起始利率 (10.0%)
#define END_RATE 0.120    // 結束利率 (12.0%)
#define INCREMENT 0.005   // 遞增量 (0.5%)

int main() {
    double amount; // 投資結束時的金額
    double rate;   // 當前利率 (以小數表示)

    printf("Compound Interest Calculator (Modified for Multiple Rates)\n");
    printf("--------------------------------------------------------\n");
    // 輸出初始投資金額，設置為兩位小數 (%.2f)
    printf("Initial Investment: $%.2f\n", PRINCIPAL);
    printf("Investment Period: %d years\n\n", YEARS);

    // 輸出標題
    // %-10s: 左對齊 (left)，寬度為 10 的字串
    printf("%-10s%s\n", "Rate (%)", "Amount on Deposit");
    printf("------------------------------------------\n");

    // 利率從 10.0% 開始，每次遞增 0.5%，直到 12.0%
    // 由於浮點數計算存在誤差，我們使用一個 small_diff 來修正迴圈邏輯。
    double small_diff = 0.00000001; 

    for (rate = START_RATE; rate <= END_RATE + small_diff; rate += INCREMENT) {
        
        // C++ 版本中的浮點數誤差修正邏輯：
        // 如果 rate 稍微超過 END_RATE，則將其設為 END_RATE 進行最後一次計算
        if (rate > END_RATE && rate < END_RATE + 0.0000001) {
            rate = END_RATE;
        }

        // ----------------------------------------------------
        // 計算金額 A = P * (1 + r)^n
        // ----------------------------------------------------
        amount = PRINCIPAL * pow(1.0 + rate, YEARS);

        // ----------------------------------------------------
        // 輸出結果
        // ----------------------------------------------------
        
        // 1. 輸出利率 (Rate (%)): 乘以 100 轉為百分比，%-10.1f 左對齊，寬度 10，一位小數
        printf("%-10.1f", rate * 100.0);
        
        // 2. 輸出金額 (Amount): $%.2f 兩位小數
        printf("$%.2f\n", amount);

        // 如果 rate 已經是精確的 0.120 (處理浮點數誤差後的結果)，跳出迴圈
        if (rate == END_RATE) {
             break;
        }
    }

    return 0;
}

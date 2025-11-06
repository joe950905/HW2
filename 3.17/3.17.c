#include <stdio.h>
#include <stdbool.h> // 引入布林型別（C99標準）

int main() {
    // 在 C 語言中，我們使用 printf 的格式字串 (%.2f) 來設置精度
    // 例如：printf("%.2f\n", newBalance);

    int account;
    // C 語言中通常使用 double 來對應 C++ 中的 double
    double beginningBalance;
    double totalCharges;
    double totalCredits;
    double creditLimit;
    double newBalance;

    // 旗標變數：追蹤是否是第一次運行迴圈
    // 在 C 語言中，可以使用 int (0 for false, 1 for true) 或 C99 的 bool
    bool isFirstRun = true; 

    // 開始迴圈：持續讀取帳號，直到輸入 -1
    while (1) { // while (1) 相當於 C++ 的 while (true)

        // <<<< 修正點：如果不是第一次執行，則空一行 >>>>
        if (!isFirstRun) {
            printf("\n");
        }

        // 1. 輸入帳號
        printf("Enter account number (-1 to end): ");
        // scanf 會將輸入存入變數的位址
        if (scanf("%d", &account) != 1 || account == -1) {
            break;
        }

        // 2. 輸入月初餘額
        printf("Enter beginning balance: ");
        scanf("%lf", &beginningBalance); // %lf 用於讀取 double 類型

        // 3. 輸入本月總費用
        printf("Enter total charges: ");
        scanf("%lf", &totalCharges);

        // 4. 輸入本月總信用額度 (Credits)
        printf("Enter total credits: ");
        scanf("%lf", &totalCredits);

        // 5. 輸入允許的信用額度
        printf("Enter credit limit: ");
        scanf("%lf", &creditLimit);

        // ----------------------------------------------------
        // 計算新的餘額
        newBalance = beginningBalance + totalCharges - totalCredits;

        // ----------------------------------------------------
        // 判斷是否超過信用額度
        // ----------------------------------------------------
        if (newBalance > creditLimit) {

            printf("\n"); // 輸出結果前的換行

            // Account:   [數值]
            printf("Account:   %d\n", account);

            // Credit limit:   [數值]
            // %.2f 表示以定點數形式輸出，並精確到小數點後兩位
            printf("Credit limit:   %.2f\n", creditLimit);

            // Balance:   [數值]
            printf("Balance:   %.2f\n", newBalance);

            printf("Credit Limit Exceeded.\n");
        }

        // <<<< 關鍵點：標記第一次運行已結束 >>>>
        isFirstRun = false;
    }

    // 程式結束：輸出最後一次的輸入提示，匹配範例
    printf("Enter account number (-1 to end): -1\n");

    return 0;
}

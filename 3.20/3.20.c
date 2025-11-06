#include <stdio.h>
#include <stdbool.h> // 引入布林型別（C99標準）

// 定義正常工時上限和加班費率為常數
// 在 C 中，使用 #define 設置編譯時常數
#define NORMAL_HOURS_LIMIT 40.0
#define OVERTIME_RATE 1.5

int main() {
    // 在 C 語言中，我們使用 printf 的格式字串 (%.2f) 來設置精度

    double hoursWorked;
    double hourlyRate;
    double grossPay;

    // 旗標變數：追蹤是否是第一次運行迴圈，用於控制空行
    bool isFirstRun = true;

    // 開始迴圈：持續讀取工時，直到輸入 -1
    while (1) { // while (1) 相當於 C++ 的 while (true)

        // 修正點：如果不是第一次執行，則空一行
        if (!isFirstRun) {
            printf("\n");
        }

        // 1. 輸入工時
        printf("Enter # of hours worked (-1 to end): ");

        // 使用 scanf 讀取輸入。hoursWorked 是 double，使用 %lf
        if (scanf("%lf", &hoursWorked) != 1 || hoursWorked == -1.0) {
            // 如果輸入 -1.0 或讀取失敗，則退出迴圈
            break;
        }

        // 2. 輸入時薪
        printf("Enter hourly rate of the worker ($00.00): ");
        scanf("%lf", &hourlyRate);

        // ----------------------------------------------------
        // 計算總薪資 (Gross Pay)
        // ----------------------------------------------------
        if (hoursWorked <= NORMAL_HOURS_LIMIT) {
            // A. 正常工時：工時 * 時薪
            grossPay = hoursWorked * hourlyRate;
        }
        else {
            // B. 超過 40 小時：

            // 正常薪資部分
            double normalPay = NORMAL_HOURS_LIMIT * hourlyRate;

            // 加班時數
            double overtimeHours = hoursWorked - NORMAL_HOURS_LIMIT;

            // 加班薪資部分 (時數 * 時薪 * 1.5)
            double overtimePay = overtimeHours * hourlyRate * OVERTIME_RATE;

            grossPay = normalPay + overtimePay;
        }

        // ----------------------------------------------------
        // 輸出總薪資 (Salary)
        // ----------------------------------------------------
        // %.2f: 以定點數形式輸出，並精確到小數點後兩位
        printf("Salary is: $%.2f\n", grossPay);

        // 標記第一次運行已結束
        isFirstRun = false;
    }

    // 程式結束：輸出最後一次的輸入提示，匹配範例
    printf("Enter # of hours worked (-1 to end): -1\n");

    return 0;
}

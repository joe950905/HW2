#include <stdio.h>
#include <stdlib.h> // for general utility

// 定義常數
#define HOURLY_LIMIT 40.0
#define OVERTIME_RATE 1.5
#define COMMISSION_BASE 250.00
#define COMMISSION_PERCENT 0.057 // 5.7%

int main() {
    int payCode;
    double weeklyPay = 0.0;
    
    // 聲明所有可能用到的變數（C89兼容性）
    double salary;
    double hourlyRate, hoursWorked;
    double regularPay, overtimeHours, overtimePay;
    double grossSales;
    double piecePrice;
    int piecesProduced;

    printf("Weekly Pay Calculator (Enter 0 to end)\n");
    printf("--------------------------------------\n");

    // 主迴圈：處理多個員工
    while (1) { // while (1) 相當於 C++ 的 while (true)

        printf("\nEnter employee paycode (1=Manager, 2=Hourly, 3=Commission, 4=Pieceworker, 0=End): ");

        // 讀取薪資代碼
        if (scanf("%d", &payCode) != 1 || payCode == 0) {
            break; // 輸入 0 或讀取失敗，則退出
        }

        weeklyPay = 0.0; // 重置薪水

        // 使用 switch 語句根據薪資代碼計算薪水
        switch (payCode) {
        case 1: // 經理 (Manager) - 固定週薪
            printf("  Enter weekly salary amount: $");
            // 讀取 double 類型
            scanf("%lf", &salary);
            weeklyPay = salary;
            break;
            
        case 2: // 小時工 (Hourly Worker) - 固定時薪 + 超時 1.5 倍
            printf("  Enter hourly rate: $");
            scanf("%lf", &hourlyRate);
            printf("  Enter hours worked: ");
            scanf("%lf", &hoursWorked);

            if (hoursWorked <= HOURLY_LIMIT) {
                weeklyPay = hoursWorked * hourlyRate;
            }
            else {
                regularPay = HOURLY_LIMIT * hourlyRate;
                overtimeHours = hoursWorked - HOURLY_LIMIT;
                overtimePay = overtimeHours * hourlyRate * OVERTIME_RATE;
                weeklyPay = regularPay + overtimePay;
            }
            break;

        case 3: // 佣金工 (Commission Worker) - $250 + 5.7% 銷售額
            printf("  Enter gross weekly sales: $");
            scanf("%lf", &grossSales);
            // $250 + 5.7% of their gross weekly sales
            weeklyPay = COMMISSION_BASE + (COMMISSION_PERCENT * grossSales);
            break;

        case 4: // 計件工 (Pieceworker) - 按件計酬
            printf("  Enter fixed amount per item: $");
            scanf("%lf", &piecePrice);
            printf("  Enter number of items produced: ");
            // 讀取 int 類型
            scanf("%d", &piecesProduced); 

            weeklyPay = piecePrice * piecesProduced;
            break;

        default:
            printf("  Error: Invalid paycode. Please enter 1-4 or 0 to end.\n");
            // 為了防止輸入緩衝區中殘留非數字字符導致無限迴圈，我們需要清除輸入緩衝區。
            // 簡單的方法是讀取並丟棄緩衝區的剩餘內容，但標準 C 中沒有通用的可移植方法。
            // 在大多數環境中，可以簡單使用 continue 跳過後面的輸出。
            continue; 
        }

        // 輸出計算結果。%.2f 設置兩位小數精度
        printf("  Employee weekly pay is: $%.2f\n", weeklyPay);
    }

    printf("\nProgram terminated.\n");
    return 0;
}

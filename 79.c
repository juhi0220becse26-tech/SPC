// Bank Transactions with Withdrawal Limits and Account Locking bookmark_border
// A bank processes a sequence of deposit and withdrawal requests for one account.

// Write a C program that processes all transactions in their input order using the following rules.

```c
#include <stdio.h>

int main() {
    int balance, n, amount;
    int totalWithdrawn = 0;
    int success = 0, failed = 0, ignored = 0;
    int consecutiveFailed = 0;
    int locked = 0;
    char type;

    scanf("%d", &balance);
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf(" %c %d", &type, &amount);

        if (locked == 1) {
            ignored++;
            continue;
        }

        if (type == 'D') {
            balance += amount;
            success++;
            consecutiveFailed = 0;
        }
        else if (type == 'W') {
            if (amount > balance) {
                failed++;
                consecutiveFailed++;
            }
            else if (amount > 5000) {
                failed++;
                consecutiveFailed++;
            }
            else {
                balance -= amount;
                totalWithdrawn += amount;
                success++;
                consecutiveFailed = 0;
            }

            if (consecutiveFailed == 3) {
                locked = 1;
            }
        }
    }

    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful Transactions: %d\n", success);
    printf("Failed Transactions: %d\n", failed);
    printf("Ignored Transactions: %d\n", ignored);

    if (locked == 1)
        printf("Account Locked\n");
    else
        printf("Account Unlocked\n");

    return 0;
}
```

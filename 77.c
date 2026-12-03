// Zigzag Number Triangle bookmark_border
// The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.

// The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.

// Given N, print the zigzag triangle.

```c
#include <stdio.h>

int main() {
    int n, i, j, num = 1, start;

    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        start = num;

        if (i % 2 == 1) {
            for (j = 1; j <= i; j++) {
                printf("%d ", num);
                num++;
            }
        } else {
            num = num + i - 1;

            for (j = 1; j <= i; j++) {
                printf("%d ", num);
                num--;
            }

            num = start + i;
        }

        printf("\n");
    }

    return 0;
}
```

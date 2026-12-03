// Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.
// Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.

```c
#include <stdio.h>

int main() {
    int n, start, sum, i, count = 0;

    scanf("%d", &n);

    for (start = 1; start < n; start++) {
        sum = 0;

        for (i = start; sum < n; i++) {
            sum += i;

            if (sum == n) {
                for (int j = start; j <= i; j++) {
                    if (j > start)
                        printf(" ");
                    printf("%d", j);
                }
                printf("\n");
                count++;
                break;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}
```

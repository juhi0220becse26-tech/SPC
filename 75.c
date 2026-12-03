// Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number.
// A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.
// Given two integers L and R, print all happy numbers from L to R (both included).

```c
#include <stdio.h>

int main() {
    int L, R, n, digit, sum, count = 0;

    scanf("%d %d", &L, &R);

    for (int i = L; i <= R; i++) {
        n = i;

        while (n != 1 && n != 4) {
            sum = 0;

            while (n > 0) {
                digit = n % 10;
                sum += digit * digit;
                n = n / 10;
            }

            n = sum;
        }

        if (n == 1) {
            printf("%d ", i);
            count++;
        }
    }

    if (count == 0)
        printf("0");

    printf("\n");

    return 0;
}
```

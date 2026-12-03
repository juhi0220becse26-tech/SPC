// Armstrong Numbers in a Range bookmark_border
// Problem Statement:

// Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

```c
#include <stdio.h>

int isArmstrong(int n) {
    int temp = n, digit, count = 0;
    int sum = 0, power, original = n;

    while (temp > 0) {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0) {
        digit = temp % 10;
        power = 1;

        for (int i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
        return 1;
    else
        return 0;
}

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i++) {
        if (isArmstrong(i) == 1) {
            printf("%d ", i);
        }
    }

    return 0;
}
```

// Strong Number Check
// Problem Statement:

// A Strong number equals the sum of the factorials of its digits. Write two functions:

// int factorial(int d), which returns d!
// int isStrong(int n), which calls factorial() for each digit
// Print whether the given number is a Strong number.

```c
#include <stdio.h>

int factorial(int d) {
    int fact = 1;

    for (int i = 1; i <= d; i++) {
        fact = fact * i;
    }

    return fact;
}

int isStrong(int n) {
    int temp = n, digit, sum = 0;

    while (temp > 0) {
        digit = temp % 10;
        sum = sum + factorial(digit);
        temp = temp / 10;
    }

    if (sum == n)
        return 1;
    else
        return 0;
}

int main() {
    int n;

    scanf("%d", &n);

    if (isStrong(n))
        printf("Strong Number");
    else
        printf("Not a Strong Number");

    return 0;
}
```

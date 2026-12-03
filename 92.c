// Goldbach Pairs 
// Problem Statement

// Goldbach's conjecture says every even number greater than 2 is the sum of two primes. Write int isPrime(int n) and use it to print every pair (p, q) with p ≤ q, p + q = n, and both p and q prime. Print the pairs in increasing order of p, then the total number of pairs. If n is odd or n ≤ 2, print Invalid Input.

```c
#include <stdio.h>

int isPrime(int n) {
    if (n < 2)
        return 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main() {
    int n, count = 0;

    scanf("%d", &n);

    if (n <= 2 || n % 2 != 0) {
        printf("Invalid Input");
        return 0;
    }

    for (int p = 2; p <= n / 2; p++) {
        int q = n - p;

        if (isPrime(p) && isPrime(q)) {
            printf("%d %d\n", p, q);
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
```

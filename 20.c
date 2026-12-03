//Aim: Write user-defined functions for (a) calculating factorial, (b) checking prime number, and
//(c) swapping two numbers.

#include <stdio.h>

int factorial(int n) {
    int i, fact = 1;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

int isPrime(int n) {
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i < n; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n, a, b;

    // (a) Factorial
    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    // (b) Prime number
    printf("Enter a number to check prime: ");
    scanf("%d", &n);

    if (isPrime(n))
        printf("%d is a prime number\n", n);
    else
        printf("%d is not a prime number\n", n);

    // (c) Swapping two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}



// Aim: Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.


#include <stdio.h>

int main() {
    int i, n, a = 0, b = 1, c, sum = 0;

    // (a) First 10 Fibonacci numbers
    printf("First 10 Fibonacci numbers:\n");

    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    // (b) Sum of even numbers till N
    printf("\n\nEnter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2) {
        sum += i;
    }

    printf("Sum of even numbers = %d\n", sum);

    // (c1) Using break
    printf("\nUsing break:\n");

    for (i = 1; i <= 5; i++) {
        if (i == 4)
            break;
        printf("%d ", i);
    }

    // (c2) Using continue
    printf("\nUsing continue:\n");

    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    // (c3) Using goto
    printf("\nUsing goto:\n");

    i = 1;

start:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}

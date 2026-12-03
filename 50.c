// Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).


#include <stdio.h>

int main() {
    int n, temp, digit;
    int reverse = 0, count = 0;

    scanf("%d", &n);
    temp = n;

    while (temp > 0) {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp = temp / 10;
    }

    if (n == 0)
        count = 1;

    printf("Reversed number = %d\n", reverse);
    printf("Number of digits = %d\n", count);

    if (n == reverse)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}

 

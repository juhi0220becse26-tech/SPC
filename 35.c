// Write a C program that accepts an integer N and prints a triangular number pattern using consecutive natural numbers starting from 1.

// The pattern must follow these rules:

// The pattern contains exactly N rows.
// The first row contains one number, the second row contains two numbers, the third row contains three numbers, and so on.
// Numbers must be printed in increasing order, continuing from the previous row.
// Numbers must be printed without spaces between them.
// Each row must appear on a new line.
// For example, if N = 4, the output should be:

// 1
// 23
// 456
// 78910

#include <stdio.h>

int main()
{
int N, i, j;
    int num = 1;
    scanf("%d", &N);
    for (i = 1; i <= N; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", num);
            num++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

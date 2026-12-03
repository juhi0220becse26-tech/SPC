// Write a C program that takes an integer N as input and prints a triangular pattern using uppercase English alphabets.

// The pattern must follow these rules:

// The pattern contains exactly N rows.
// Every row starts with the alphabet A.
// The first row contains only A.
// Each subsequent row contains one additional alphabet in alphabetical order.
// The Nth row contains the first N uppercase alphabets.
// Print characters without spaces, with each row on a new line.
// For example, when N = 4, the output should be:

// A
// AB
// ABC
// ABCD

include <stdio.h>
/* Include other headers as needed */
int main()
{int N;
 scanf("%d",&N);
    for (int i = 1; i <= N; i++) {
        char ch = 'A';
        for (int j = 1; j <= i; j++) {
            printf("%c", ch);
            ch++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

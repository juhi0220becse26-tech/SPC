// Problem Statement
// A pattern generator must display a hollow diamond using digits instead of stars.

// Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

// Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

// The top and bottom rows contain only the digit 1.
// The upper half increases the boundary digit from 1 to N.
// The lower half decreases the boundary digit from N - 1 to 1.
// Only the two boundary positions of each row contain digits.
// All other positions must contain the character 0.
// The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.


#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
    scanf("%d", &n);
    int size = 2 * n - 1;
    for (int i = 0; i < size; i++) {
        int boundary;
        if (i < n)
            boundary = i;
        else
            boundary = size - 1 - i;
        for (int j = 0; j < size; j++) {
            if (j == n - 1 - boundary ||
                j == n - 1 + boundary) {
                printf("%d", boundary + 1);
            }
            else {
                printf("0");
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

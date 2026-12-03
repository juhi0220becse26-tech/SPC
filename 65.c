// A mathematical pattern generator needs to produce a number triangle in which every row forms a palindrome.

// Write a C program that accepts a positive integer N and prints N rows.

// For each row i, print integers from i down to 1, followed by integers from 2 up to i. Do not print spaces between the numbers.

// For example, row 4 must contain 4321234.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        for (j = i; j >= 1; j--)
        {
            printf("%d", j);
        }
         for (j = 2; j <= i; j++)
 {
 printf("%d", j);
 }
 printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

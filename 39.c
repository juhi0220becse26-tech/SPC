// Write a C program that takes an integer N as input and prints a triangular number pattern using consecutive odd numbers.

// The pattern must follow these rules:

// The pattern contains exactly N rows.
// In the first row, print the first odd number, 1.
// In each subsequent row, print odd numbers starting from 1 up to the number of elements equal to the current row number.
// Print the numbers without spaces between them.
// Each row must appear on a new line.
// For example, if N = 4, the output should be:

// 1
// 13
// 135
// 1357

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int i,j,n,a;
 scanf("%d",&n);
 for(i=1;i<=n;i++){
     a=1;
     for(j=1;j<=i;j++){
         printf("%d",a);
         a+=2;
     }
     printf("\n");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

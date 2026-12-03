// Find the Unique Element using XOR
// An array has N integers. Every element appears exactly twice except one, which appears once. Write a C program that finds the element that appears once, using the XOR operator. Your solution should use a single pass and no extra array for counting.

// Input Format: The first line contains N (odd). The second line contains N space-separated integers.
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n, i, num, result = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);
        result = result ^ num;
    }
    printf("%d", result);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

// Set, Clear and Toggle the Kth Bit
// Write a C program that reads an integer N and a bit position K (counted from 0 at the rightmost bit). Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K cleared to 0, and N with bit K toggled.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int N, K, mask;
    scanf("%d %d", &N, &K);
    mask = 1 << K;
    printf("Set: %d\n", N | mask);
    printf("Clear: %d\n", N & ~mask);
    printf("Toggle: %d\n", N ^ mask);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

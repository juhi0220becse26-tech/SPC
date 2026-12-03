// Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.

 #include <stdio.h>
/* Include other headers as needed */
int main()
{ int n, i;
    long long evenSum = 0, oddSum = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            evenSum += i;
        }
        else
        {
            oddSum += i;
        }
    }
    printf("Even Sum = %lld\n", evenSum);
    printf("Odd Sum = %lld\n", oddSum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

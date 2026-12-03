//Read an integer N and use nested for loops to print a right-angled triangle of N rows, where row i contains the numbers 1 to i separated by single spaces. After the pattern, print how many numbers were printed in total.

#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n, i, j, count = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d", j);
            if (j < i)
            {
                printf(" ");
            }
            count++;
        }
        printf("\n");
    }
    printf("Total = %d", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

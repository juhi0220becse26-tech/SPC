// Second Largest Element
// Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n, i, a[100];
    int largest, second, found = 0;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    { scanf("%d", &a[i]);
    }
    largest = a[0];
    for(i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
            found = 1;
        }
        else if(a[i] < largest)
        {
            if(found == 0 || a[i] > second)
            {
                second = a[i];
                found = 1;
            }
        }
    }
    if(found == 1)
        printf("%d", second);
    else
        printf("-1");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

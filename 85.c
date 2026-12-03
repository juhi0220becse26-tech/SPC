// Reverse an Array In Place
// Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int i, n,a[100],reverse[100];
 scanf("%d",&n);
 for(i=0;i<n;i++){
     scanf("%d",&a[i]);
 }
    for (int i = 0; i < n; i++)
    {
        reverse[i] =a[n - 1 - i];
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", reverse[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

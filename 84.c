// Remove Duplicates from a Sorted Array
// You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n, a[100];
    scanf("%d", &n);
    for (int j = 0; j < n; j++) {
        scanf("%d", &a[j]);
    }
    int i = 0;
    for (int j = 1; j < n; j++) {
        if (a[i] != a[j]) {
            i++;
            a[i] = a[j];
        }
    }
    int k = i + 1;
    printf("%d\n", k);
    for (int j = 0; j < k; j++) {
        printf("%d", a[j]);
        if (j < k - 1) {
            printf(" ");
        }
    }
    printf("\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

// Sort an Array Using Bubble Sort
// Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm.

// In Bubble Sort, you go through the array again and again. Each time, you compare neighbouring elements and swap them if they are in the wrong order. After each full pass, the largest unsorted element moves to its correct position at the end. You can stop early if a pass makes no swaps.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n, i, j, temp;
    int a[1000];
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
    scanf("%d", &a[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
 int swapped = 0;
for (j = 0; j < n - 1 - i; j++)
  {
   if (a[j] > a[j + 1])
   {
  temp = a[j];
 a[j] = a[j + 1];
 a[j + 1] = temp;
  swapped = 1;
            }
        }
 if (swapped == 0)
 {
  break;
  }
    }
    for (i = 0; i < n; i++)
    {
  printf("%d", a[i]);
        if (i < n - 1)
        {
            printf(" ");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

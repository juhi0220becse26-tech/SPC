// Sum and Average of Array Elements
// Write a C program that reads N integers into an array and prints the sum of all elements and their average.
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,i,sum=0;
 float avg;
 int arr[100];
 scanf("%d",&n);
 for(i=1;i<=n;i++){
     scanf("%d",&arr[i]);
     sum=sum+arr[i];
 }
 avg=(float)sum/n;
 printf("%d\n",sum);
 printf("%.2f",avg);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

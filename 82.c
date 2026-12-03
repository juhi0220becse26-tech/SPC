// Left Rotate an Array by K Positions
// Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,i,k;
 scanf("%d",&n);
 int a[n];
 for(i=0;i<n;i++){
     scanf("%d ",&a[i]);
 }
 scanf("%d",&k);
 k=k%n;
 for(i=k;i<n;i++){
      printf("%d ",a[i]);
 }
 for(i=0;i<k;i++){
     printf("%d ",a[i]);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

// Sum of Primary and Secondary Diagonals
// Problem statement

// Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).

#include <stdio.h>
int main()
{int n,i,j;
 scanf("%d",&n);
 int a[n][n];
 int primary = 0, secondary = 0;
 for(i=0;i<n;i++){
     for(j=0;j<n;j++){
         scanf("%d",&a[i][j]);
     } 
 }
 for(i=0;i<n;i++){
     primary=primary+a[i][i];
     secondary=secondary+a[i][n-1-i];
 }
 printf("%d\n",primary);
 printf("%d\n",secondary);
    return 0;
}

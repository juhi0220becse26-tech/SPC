
// Operator Associativity
// When operators of the same precedence appear together, associativity decides the order of evaluation. Write a C program that reads three integers a, b and c and prints the following, one per line. Write each expression exactly as shown, without parentheses.

// a / b * c
// a - b - c
// a % b * c
// The value of a after executing the statement a -= b -= c;

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,b,c;
 scanf("%d %d %d",&a,&b,&c);
 int x=a/b*c;
 int y=a-b-c;
 int z=a%b*c;
 a -= b-= c;
 printf("%d\n",x);
  printf("%d\n",y);
  printf("%d\n",z);
  printf("%d",a);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

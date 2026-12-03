// The digital root of a number is found by repeatedly adding its digits until a single-digit number remains. Read a non-negative integer n and use a do-while loop to compute the digital root. Also print how many rounds of digit-summing were performed. If n is already a single digit, at least one round is still performed (because a do-while loop runs at least once).

#include <stdio.h>
/* Include other headers as needed */
int main()
{long long n,sum;
 int count=0;
 scanf("%lld",&n);
 do{
    sum=0;
    while(n>0){
        int digit=n%10;
        sum=sum+digit;
        n=n/10;
    }
    count++;
    n=sum;
}while(n/10>0);
 printf("Digital Root = %d\n",sum);
 printf("Rounds = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

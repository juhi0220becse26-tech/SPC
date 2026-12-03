// ATM PIN Verification Using do-while

#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n, original, temp, digit;
    int count = 0, sum = 0;
    int i, power;
    scanf("%d", &n);
    original = n;
    temp = n;
    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == original)
    {
        printf("Armstrong Number");
    }
    else
    {
        printf("Not an Armstrong Number");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

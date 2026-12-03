
// Aim: Create a program to check a number is Armstrong or not using for loop.



#include <stdio.h>

int main()
{
    int num, original, remainder;
    int sum = 0, digits = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

 
    for (int temp = num; temp > 0; temp = temp / 10)
    {
        digits++;
    }


    for (int temp = num; temp > 0; temp = temp / 10)
    {
        remainder = temp % 10;
        power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power = power * remainder;
        }

        sum = sum + power;
    }

    if (sum == original)
    {
        printf("%d is an Armstrong number.", original);
    }
    else
    {
        printf("%d is not an Armstrong number.", original);
    }

    return 0;
}

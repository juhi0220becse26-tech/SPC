// Sum, Count and Maximum Until Zero
// Read integers one at a time until a 0 is entered. The 0 is only a stop signal and is not part of the data. Using a do-while loop, find the count of numbers entered (excluding 0), their sum, and the maximum value. If the very first number is 0, there is no data.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int num, count = 0, sum = 0, max;
    do
    {
     scanf("%d", &num);
        if (num != 0)
        {
  count++;
  sum = sum + num;
 if (count == 1)
 {
  max = num;
 }
 else if (num > max)
 {
 max = num;
  }
  }
    } while (num != 0);
    if (count == 0)
    {
        printf("No numbers entered");
    }
    else
    {
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d\n", max);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

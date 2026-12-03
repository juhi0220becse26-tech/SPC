// Reverse Each Word of a Sentence
// Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

#include <stdio.h>
/* Include other headers as needed */
int main()
{char str[201];
 int i, start = 0, end, temp;
 fgets(str, sizeof(str), stdin);
 int len = strlen(str);
 if (str[len - 1] == '\n')
 {
 str[len - 1] = '\0';
 len--;
    }
  for (i = 0; i <= len; i++)
    {
  if (str[i] == ' ' || str[i] == '\0')
   {
  end = i - 1;
  while (start < end)
  {
temp = str[start];
 str[start] = str[end];
 str[end] = temp;
  start++;
 end--;
   }
 start = i + 1;
        }
    }
    printf("%s", str);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

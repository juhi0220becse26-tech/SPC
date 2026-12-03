// Most Frequent Character in a String
// Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char str[1001];
    int freq[26] = {0};
    int i, max = 0;
    char ch;
    scanf("%s", str);
    for(i = 0; str[i] != '\0'; i++)
    {
        freq[str[i] - 'a']++;
    }
    for(i = 0; i < 26; i++)
    {
        if(freq[i] > max)
        {
            max = freq[i];
        }
    }
    for(i = 0; i < 26; i++)
    {
        if(freq[i] == max)
        {
            ch = i + 'a';
            break;
        }
    }
    printf("%c %d", ch, max);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

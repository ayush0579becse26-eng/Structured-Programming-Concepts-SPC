/*
Question: Most Frequent Character in a String

Write a C program that reads a lowercase word and finds the character
that occurs the most times. If two or more characters have the same
highest frequency, print the one that comes first alphabetically.
Use an integer array of size 26 to store the frequencies.

Input:
A single word of lowercase English letters.

Output:
The most frequent character and its frequency, separated by a space.

Sample Input:
programming

Sample Output:
g 2
*/

#include <stdio.h>

int main()
{
    char str[1001];
    int freq[26] = {0};
    int i, max = 0, pos = 0;

    scanf("%s", str);

    for (i = 0; str[i] != '\\0'; i++)
    {
        freq[str[i] - 'a']++;
    }

    for (i = 0; i < 26; i++)
    {
        if (freq[i] > max)
        {
            max = freq[i];
            pos = i;
        }
    }

    printf("%c %d", pos + 'a', max);

    return 0;
}

/*
Question: Reverse Each Word of a Sentence

Write a C program that reads a sentence into a character array and
reverses each word in place, keeping the words in their original order.
Words are separated by single spaces.

Input:
A single line containing a sentence.

Output:
The sentence with every word reversed.

Sample Input:
Hello World

Sample Output:
olleH dlroW
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char str[201];
    int i, start = 0, end, j;
    char temp;

    fgets(str, 201, stdin);

    str[strcspn(str, "\n")] = '\0';

    for (i = 0; ; i++)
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

            if (str[i] == '\0')
                break;

            start = i + 1;
        }
    }

    printf("%s", str);

    return 0;
}

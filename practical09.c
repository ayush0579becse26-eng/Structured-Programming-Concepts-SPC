
/*
Question: Reverse Each Word of a Sentence
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char str[201], temp;
    int i, start = 0, end;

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

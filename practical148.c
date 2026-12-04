/* Experiment 15
 * Aim: Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero.
 */

#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
    }
    return 0;
}

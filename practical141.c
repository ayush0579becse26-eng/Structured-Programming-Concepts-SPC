/* Experiment 8
 * Aim: Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
 */

#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 17, y = 5;
    float f = 9.78;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type casting ---\n");
    printf("x / y without casting = %d\n", x / y);
    printf("(float)x / y          = %.2f\n", (float)x / y);
    printf("(int)%.2f           = %d\n", f, (int)f);
    printf("(int)'%c'              = %d\n", ch, (int)ch);
    printf("(char)(65 + 2)        = %c\n", (char)(65 + 2));
    return 0;
}

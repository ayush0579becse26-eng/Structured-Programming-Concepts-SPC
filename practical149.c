/* Experiment 16
 * Aim: Write a program to print the following patterns: (a) left-aligned right triangle of stars (b) right-aligned right triangle of stars.
 */

#include <stdio.h>

int main()
{
    int i, j, rows = 6;

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}

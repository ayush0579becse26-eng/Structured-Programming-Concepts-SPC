/* Experiment 6
 * Aim: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
 */

#include <stdio.h>

int main()
{
    int a = 17, b = 5;

    printf("Size of char               : %zu byte\n", sizeof(char));
    printf("Size of short int          : %zu bytes\n", sizeof(short int));
    printf("Size of int                : %zu bytes\n", sizeof(int));
    printf("Size of unsigned int       : %zu bytes\n", sizeof(unsigned int));
    printf("Size of long long int      : %zu bytes\n", sizeof(long long int));
    printf("Size of float              : %zu bytes\n", sizeof(float));
    printf("Size of double             : %zu bytes\n", sizeof(double));

    printf("\nArithmetic operations on a = %d and b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b = %.2f (float division)\n", (float)a / b);
    return 0;
}

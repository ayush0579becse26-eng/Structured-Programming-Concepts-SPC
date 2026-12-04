/* Experiment 7
 * Aim: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
 */

#include <stdio.h>

int main()
{
    int a = 12, b = 5, c, x;

    printf("--- Arithmetic (a = %d, b = %d) ---\n", a, b);
    printf("a + b = %d, a - b = %d, a * b = %d\n", a + b, a - b, a * b);
    printf("a / b = %d, a %% b = %d\n", a / b, a % b);

    printf("\n--- Relational ---\n");
    printf("a > b : %d    a < b : %d\n", a > b, a < b);
    printf("a == b : %d   a != b : %d\n", a == b, a != b);
    printf("a >= b : %d   a <= b : %d\n", a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a > b) && (b > 10) : %d\n", (a > b) && (b > 10));
    printf("(a > b) || (b > 10) : %d\n", (a > b) || (b > 10));
    printf("!(a > b)            : %d\n", !(a > b));

    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= 2;  printf("c -= 2  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
    c /= 3;  printf("c /= 3  -> %d\n", c);
    c %= 4;  printf("c %%= 4  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    x = 10;
    printf("x++ gives %d\n", x++);
    printf("x is now %d\n", x);
    printf("++x gives %d\n", ++x);
    printf("x-- gives %d\n", x--);
    printf("x is now %d\n", x);
    printf("--x gives %d\n", --x);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}

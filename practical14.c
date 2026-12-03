/*
 * Question: Factorial Using Recursion
 * Calculate n! using the recursive definition:
 * n! = n * (n-1)!, with 0! = 1 and 1! = 1.
 */
#include <stdio.h>

long long factorial(int n)
{
    // Base cases stop the recursive calls.
    if (n == 0 || n == 1)
    {
        return 1;
    }

    // Multiply n by the factorial of the previous integer.
    return n * factorial(n - 1);
}

int main()
{
    int n;
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("Invalid Input");
    }
    else
    {
        printf("%lld", factorial(n));
    }

    return 0;
}

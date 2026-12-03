/*
 * Question: Sum of Digits and Digital Root
 * sumOfDigits() recursively adds all digits of a number.
 * digitalRoot() repeatedly finds the digit sum until one digit remains.
 */
#include <stdio.h>

long long sumOfDigits(long long n)
{
    // Base case: no digits remain.
    if (n == 0)
    {
        return 0;
    }

    // Add the last digit to the sum of the remaining digits.
    return n % 10 + sumOfDigits(n / 10);
}

long long digitalRoot(long long n)
{
    // A single-digit number is already its own digital root.
    if (n < 10)
    {
        return n;
    }

    // Find the digit sum, then recursively reduce it to one digit.
    return digitalRoot(sumOfDigits(n));
}

int main()
{
    long long n;
    scanf("%lld", &n);

    printf("%lld %lld", sumOfDigits(n), digitalRoot(n));
    return 0;
}

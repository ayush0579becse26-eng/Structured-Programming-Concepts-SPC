/*
 * Question: Strong Number
 * A Strong Number is a number equal to the sum of the factorials
 * of its digits. For example, 145 = 1! + 4! + 5!.
 * This program uses recursion to calculate each digit's factorial.
 */
#include <stdio.h>

int factorial(int d)
{
    if (d == 0 || d == 1)
    {
        return 1;
    }
    return d * factorial(d - 1);
}

int isStrong(int n)
{
    int original = n;
    int sum = 0;

    // Extract each digit and add its factorial to sum.
    while (n > 0)
    {
        int last = n % 10;
        sum += factorial(last);
        n = n / 10;
    }

    return sum == original;
}

int main()
{
    int n;
    scanf("%d", &n);

    if (n >= 0 && isStrong(n))
    {
        printf("Strong");
    }
    else
    {
        printf("Not Strong");
    }

    return 0;
}

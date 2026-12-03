/*
 * Question: Goldbach's Conjecture - Print Prime Pairs
 * For an even integer greater than 2, find all pairs of prime numbers
 * whose sum is n. Print each pair once, with p <= q, and count them.
 */
#include <stdio.h>

int isPrime(int n)
{
    if (n < 2)
    {
        return 0;
    }

    // If n has a divisor, one of its factors is at most sqrt(n).
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int n, count = 0;
    scanf("%d", &n);

    if (n <= 2 || n % 2 != 0)
    {
        printf("Invalid Input");
        return 0;
    }

    // Stop at n/2 so that each pair is printed only once (p <= q).
    for (int p = 2; p <= n / 2; p++)
    {
        if (isPrime(p) && isPrime(n - p))
        {
            printf("%d = %d + %d\n", n, p, n - p);
            count++;
        }
    }

    printf("Total pairs: %d", count);
    return 0;
}

/* Experiment 19
 * Aim: Write program to Display Prime Numbers Between Intervals Using Function.
 */

#include <stdio.h>

int isPrime(int n);
void printPrimes(int low, int high);

int main()
{
    int low, high;

    printf("Enter the lower and upper limit: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are: ", low, high);
    printPrimes(low, high);
    return 0;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void printPrimes(int low, int high)
{
    int i;
    for (i = low; i <= high; i++)
        if (isPrime(i))
            printf("%d ", i);
    printf("\n");
}

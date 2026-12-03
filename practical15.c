/*
 * Question: Check Whether an Array Is Sorted
 * Determine whether the array is sorted in non-decreasing order.
 * The recursive function compares the last two elements, then
 * checks the remaining prefix of the array.
 */
#include <stdio.h>

int isSorted(int a[], int n)
{
    // An array with zero or one element is already sorted.
    if (n <= 1)
    {
        return 1;
    }

    // If the final pair is in order, recursively check the rest.
    if (a[n - 1] >= a[n - 2])
    {
        return isSorted(a, n - 1);
    }

    // A descending adjacent pair means the array is not sorted.
    return 0;
}

int main()
{
    int n;
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid Input");
        return 0;
    }

    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    if (isSorted(a, n))
    {
        printf("Sorted");
    }
    else
    {
        printf("Not Sorted");
    }

    return 0;
}

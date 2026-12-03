/*
 * Question: Sum of Primary and Secondary Diagonals
 * Read a square matrix and calculate the sums of its two diagonals.
 * Primary diagonal condition: i == j.
 * Secondary diagonal condition: i + j == n - 1.
 */
#include <stdio.h>

int main()
{
    int n;
    int a[100][100];

    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid Input");
        return 0;
    }

    // Read all elements of the n x n matrix.
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int sum1 = 0, sum2 = 0;

    // Check each position to see whether it belongs to either diagonal.
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                sum1 += a[i][j];
            }

            if (i + j == n - 1)
            {
                sum2 += a[i][j];
            }
        }
    }

    printf("%d\n", sum1);
    printf("%d\n", sum2);

    return 0;
}

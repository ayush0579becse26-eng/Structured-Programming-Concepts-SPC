/*
 * Question: Sum of Each Row in a Matrix
 * Read a matrix with r rows and c columns, then calculate and print
 * the sum of the elements in each row separately.
 */
#include <stdio.h>

int main()
{
    int a[100][100];
    int r, c;

    scanf("%d %d", &r, &c);

    // Read the matrix elements.
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Calculate and print the sum of each row.
    for (int i = 0; i < r; i++)
    {
        int sum = 0;

        for (int j = 0; j < c; j++)
        {
            sum += a[i][j];
        }

        printf("%d\n", sum);
    }

    return 0;
}

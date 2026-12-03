/*
 * Question: Multiplication of Two Matrices
 * Read two matrices and multiply them if the number of columns in
 * the first matrix equals the number of rows in the second matrix.
 * The resulting matrix has r1 rows and c2 columns.
 */
#include <stdio.h>

int main(void)
{
    int r1, c1, r2, c2;
    int a[10][10], b[10][10], prod[10][10];

    // Read the dimensions and elements of the first matrix.
    if (scanf("%d %d", &r1, &c1) != 2)
    {
        return 1;
    }

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Read the dimensions and elements of the second matrix.
    if (scanf("%d %d", &r2, &c2) != 2)
    {
        return 1;
    }

    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Matrix multiplication is possible only when c1 equals r2.
    if (c1 != r2)
    {
        printf("Multiplication not possible\n");
        return 0;
    }

    // Multiply rows of the first matrix by columns of the second.
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            prod[i][j] = 0;

            for (int k = 0; k < c1; k++)
            {
                prod[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    // Print the product matrix with spaces between columns.
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            if (j > 0)
            {
                printf(" ");
            }
            printf("%d", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}

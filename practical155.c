/* Experiment 22
 * Aim: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
 */

#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, highest, lowest;
    int A[3][3], B[3][3], C[3][3], j;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    highest = lowest = marks[0];
    for (i = 0; i < 5; i++) {
        total = total + marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest = marks[i];
    }
    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", total / 5.0);
    printf("Highest = %d\n", highest);
    printf("Lowest  = %d\n", lowest);

    printf("\nEnter elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &B[i][j]);

    printf("\nSum of the two matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%-4d", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}

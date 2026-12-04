/* Experiment 10
 * Aim: Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
 */

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Grade  : %c\n", grade);

    switch (grade) {
        case 'A': printf("Remark : Outstanding\n"); break;
        case 'B': printf("Remark : Excellent\n");   break;
        case 'C': printf("Remark : Very Good\n");   break;
        case 'D': printf("Remark : Good\n");        break;
        case 'E': printf("Remark : Pass\n");        break;
        default:  printf("Remark : Fail, work harder\n");
    }
    return 0;
}

/* Experiment 26
 * Aim: Implement a structure for student details. Store multiple students in an array and display their information.
 */

#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter roll number, name and marks of student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\n%-8s %-12s %-8s\n", "Roll No", "Name", "Marks");
    printf("--------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-8d %-12s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}

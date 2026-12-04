/* Experiment 5
 * Aim: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
 */

#include <stdio.h>

int globalCount = 100;          // global variable: visible in the whole file
const float PI = 3.14159;       // constant: value cannot be changed

void showGlobal()
{
    printf("Global globalCount (inside showGlobal): %d\n", globalCount);
}

int main()
{
    int student_age = 18;           // snake_case naming
    float marksObtained = 87.5;     // camelCase naming
    char grade = 'A';
    int globalCount = 5;            // local variable hides the global one

    printf("Integer   : %d\n", student_age);
    printf("Float     : %.1f\n", marksObtained);
    printf("Character : %c\n", grade);
    printf("Constant PI : %.5f\n", PI);
    printf("Local globalCount (inside main): %d\n", globalCount);
    showGlobal();

    {
        int blockVar = 42;          // block scope: exists only inside { }
        printf("Block variable : %d\n", blockVar);
    }
    // printf("%d", blockVar);      // error: blockVar is out of scope here
    return 0;
}

/* Experiment 3
 * Aim: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
 */

#include <stdio.h>

#define PI 3.14159
#define MAX_STUDENTS 60
#define SQUARE(x) ((x) * (x))
#define AREA_CIRCLE(r) (PI * (r) * (r))

int main()
{
    int side = 7;
    float radius = 5.0;

    // printf("This line is commented, so it is not executed\n");
    printf("PI = %.5f\n", PI);
    printf("Maximum students = %d\n", MAX_STUDENTS);
    printf("Square of %d = %d\n", side, SQUARE(side));
    printf("Area of circle with radius %.1f = %.2f\n", radius, AREA_CIRCLE(radius));

    /* printf("This block comment is also ignored\n");
       printf("Nothing here will be printed\n"); */
    return 0;
}

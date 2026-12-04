/* Experiment 21
 * Aim: Experiment with auto, static, register, and extern variables.
 */

#include <stdio.h>

void counter(void)
{
    auto int a = 0;         // auto: created again on every call
    static int s = 0;       // static: created once, value is retained
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;         // register: hint to keep in a CPU register
    extern int shared;      // extern: defined later in this file

    for (i = 1; i <= 3; i++) {
        printf("Call %d -> ", i);
        counter();
    }
    printf("extern variable shared = %d\n", shared);
    return 0;
}

int shared = 99;            // definition of the extern variable

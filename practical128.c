/*Print numbers from N to 1 using a do-while loop.*/
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    do {
        printf("%d ", N);
        N--;
    } while (N >= 1);
    return 0;
}
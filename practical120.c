/*Multiplication table using for loop. Print table of n up to m.*/
#include <stdio.h>
int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= m; i++) printf("%d\n", n * i);
    return 0;
}
/*Swap two numbers using a third variable. Print before and after swapping.*/
#include <stdio.h>
int main() {
    int a, b, temp;
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
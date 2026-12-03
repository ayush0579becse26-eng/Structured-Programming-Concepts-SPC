/*Subtraction of 2 numbers*/
#include <stdio.h>
int main() {
    int a, b;
    printf("enter the first number:");
    scanf("%d", &a);
    printf("enter the second number:");
    scanf("%d", &b);
    int res = a - b;
    printf("the result is :%d", res);
    return 0;
}
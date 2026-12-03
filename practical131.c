/*Factorial of a number using function factorial(int n).*/
#include <stdio.h>
void factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    printf("%lld", fact);
}
int main() {
    int n;
    scanf("%d", &n);
    factorial(n);
    return 0;
}
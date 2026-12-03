/*Simple calculator for addition, subtraction, multiplication and division using switch case.*/
#include <stdio.h>
int main() {
    float a, b;
    char op;
    scanf("%f %c %f", &a, &op, &b);
    switch (op) {
        case '+': printf("%.2f", a + b); break;
        case '-': printf("%.2f", a - b); break;
        case '*': printf("%.2f", a * b); break;
        case '/': printf("%.2f", a / b); break;
    }
    return 0;
}
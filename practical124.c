/*Form a number from n single digits using formNumber().*/
#include <stdio.h>
int formNumber() {
    int n, digit, num = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &digit);
        num = (num * 10) + digit;
    }
    return num;
}
int main() {
    printf("%d", formNumber());
    return 0;
}
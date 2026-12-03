/*Reverse a 4 digit number and compare it to the original number.*/
#include <stdio.h>
int main() {
    int n, temp, rev = 0;
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        rev = (rev * 10) + (temp % 10);
        temp = temp / 10;
    }
    if (n == rev) printf("Equal");
    else printf("Not Equal");
    return 0;
}
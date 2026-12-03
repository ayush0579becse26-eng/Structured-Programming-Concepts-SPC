/*Check whether a number is divisible by both 5 and 7.*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    if (n % 5 == 0 && n % 7 == 0) printf("yes");
    else printf("no");
    return 0;
}
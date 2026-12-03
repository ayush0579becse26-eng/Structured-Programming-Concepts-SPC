/*Check whether a valid triangle can be formed from three sides.*/
#include <stdio.h>
int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    if (a + b > c && a + c > b && b + c > a) printf("Valid");
    else printf("Not Valid");
    return 0;
}
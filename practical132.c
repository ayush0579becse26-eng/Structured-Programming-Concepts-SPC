/*Check whether a number is even or odd using oddEven(int n).*/
#include <stdio.h>
void oddEven(int n) {
    if (n % 2 == 0) printf("even");
    else printf("odd");
}
int main() {
    int n;
    scanf("%d", &n);
    oddEven(n);
    return 0;
}
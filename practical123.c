/*Sum of all the digits of a number. Process N test cases.*/
#include <stdio.h>
int main() {
    int N, n, sum;
    scanf("%d", &N);
    while (N--) {
        scanf("%d", &n);
        sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}
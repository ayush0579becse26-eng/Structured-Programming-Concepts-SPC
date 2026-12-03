/*Add one to each digit of a number. Process N test cases.*/
#include <stdio.h>
int main() {
    int N, n, place, res;
    scanf("%d", &N);
    while (N--) {
        scanf("%d", &n);
        place = 1;
        res = 0;
        while (n > 0) {
            res += ((n % 10) + 1) * place;
            place *= 10;
            n /= 10;
        }
        printf("%d\n", res);
    }
    return 0;
}
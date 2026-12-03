/*Sum of the first and the last digit of a 4 digit number.
Sample Input: 1234
Sample Output: 5
*/
#include <stdio.h>
int main() {
    int n, first, last;
    scanf("%d", &n);
    first = n / 1000;
    last = n % 10;
    printf("%d", first + last);
    return 0;
}
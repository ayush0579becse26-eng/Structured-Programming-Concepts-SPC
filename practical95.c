/*Form a 4 digit number.
Read 4 single digits and convert them into a single decimal integer.
Sample Input: 2 7 5 9
Sample Output: 2759
*/
#include <stdio.h>
int main() {
    int a, b, c, d, num;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    num = (a * 1000) + (b * 100) + (c * 10) + d;
    printf("%d", num);
    return 0;
}
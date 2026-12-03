/*Read decimal type values.
Read 3 real numbers and print them up to 2 decimal places.
Sample Input: 14.5 3.14 2.75
Sample Output: 14.50 3.14 2.75
*/
#include <stdio.h>
int main() {
    float a, b, c;
    scanf("%f %f %f", &a, &b, &c);
    printf("%.2f %.2f %.2f", a, b, c);
    return 0;
}
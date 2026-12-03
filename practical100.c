/*Calculate amount using compound interest.
Input: principal, rate and time.
Print amount up to 1 decimal point.
Sample Input: 1000 5 2
Sample Output: 1102.5
*/
#include <stdio.h>
#include <math.h>
int main() {
    float p, r, t, amount;
    scanf("%f %f %f", &p, &r, &t);
    amount = p * pow((1 + r / 100), t);
    printf("%.1f", amount);
    return 0;
}
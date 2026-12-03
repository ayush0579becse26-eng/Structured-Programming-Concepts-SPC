/*Convert days into years, weeks and days.
Ignore leap years.
Sample Input: 399
Sample Output: 1 4 6
*/
#include <stdio.h>
int main() {
    int total_days, years, weeks, days;
    scanf("%d", &total_days);
    years = total_days / 365;
    weeks = (total_days % 365) / 7;
    days = (total_days % 365) % 7;
    printf("%d %d %d", years, weeks, days);
    return 0;
}
/*Given 2 angles of a triangle, find the 3rd angle.
Sample Input: 60 80
Sample Output: 40
*/
#include <stdio.h>
int main() {
    int a, b, c;
    scanf("%d %d", &a, &b);
    c = 180 - (a + b);
    printf("%d", c);
    return 0;
}
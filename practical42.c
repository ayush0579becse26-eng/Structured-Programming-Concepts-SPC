/* Operator Associativity
When operators of the same precedence appear together, associativity decides the order of evaluation. Write a C program that reads three integers a, b and c and prints the following, one per line. Write each expression exactly as shown, without parentheses.

1. a / b * c
2. a - b - c
3. a % b * c
4. The value of a after executing the statement a -= b -= c;

Input Format: Three space-separated integers a, b and c.

Output Format: Four lines, the results of 1 to 4.

Constraints: 1 ≤ a, b, c ≤ 1000

Sample Input

20 3 4

Sample Output

24
13
8
21

Explanation:

1. / and * have the same precedence and associate left to right: (20 / 3) × 4 = 6 × 4 = 24 (integer division), not 20 / 12 = 1.
2. - associates left to right: (20 − 3) − 4 = 13, not 20 − (3 − 4) = 21.
3. % and * associate left to right: (20 % 3) × 4 = 2 × 4 = 8.
4. Assignment operators associate right to left: b -= c runs first, making b = 3 − 4 = −1, then a = 20 − (−1) = 21.
*/
#include <stdio.h>
int main()
{
int a,b,c,div,min,mod,lol;
    scanf("%d %d %d",&a,&b,&c);
    div = a/b*c;
    min = a-b-c;
    mod = a%b*c;
    lol = a-=b -=c;
    printf("%d",div);
    printf("\n%d",min);
    printf("\n%d",mod);
    printf("\n%d",lol);
    return 0;
}

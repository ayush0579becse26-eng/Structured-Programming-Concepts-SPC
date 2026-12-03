#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i<=n-1; i++) {
        if (i != n/2) {
            for (int j = 1 ; j<=n/2; j++) {
                printf(" ");
            }
            printf("*");
        } else {
            for (int w = 1; w<=n; w++) {
                printf("*");
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

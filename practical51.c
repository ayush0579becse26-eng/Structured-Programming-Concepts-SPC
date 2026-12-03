// Consecutive Sum Splits
#include <stdio.h>
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n / 2; i++)
    {
        int sum = 0;
        for (int j = i; j <= n; j++)
        {
            sum += j;
            if (sum == n && j > i)
            {
                for (int k = i; k <= j; k++)
                {
                    if (k > i)
                        printf(" ");
                    printf("%d", k);
                }
                printf("\n");
                count++;
                break;
            }
            else if (sum > n)
            {
                break;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}

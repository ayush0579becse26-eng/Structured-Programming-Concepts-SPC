#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if(i==1 && j==1){
                printf("1");
            }
            else if ((i + j) % 2 == 0)
            {
                printf("0");
            }
            else
            {
                printf("1");
            }
        }
        printf("\n");
    }
    return 0;
}

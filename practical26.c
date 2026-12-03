#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for (int i = 1; i <=n; i++)
    {
        char o='A';
        for (char j=1; j <= i;j++)
        {
            if(i%2!=0){
                printf("%d",j);
            }
            else{
                printf("%c", o);
                (int)o++;
            }
        }
        printf("\n");
    }
    return 0;
}

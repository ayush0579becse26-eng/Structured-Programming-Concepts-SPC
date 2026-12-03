#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            for(int k=1;k<=n;k++){
                if((i*i)+(j*j)==(k*k) && i<j){
                    count++;
                }
            }
        }
    }
    printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

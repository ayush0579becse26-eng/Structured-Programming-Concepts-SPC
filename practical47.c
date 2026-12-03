#include <stdio.h>
int main()
{
    int n,st,bl=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        st=0;
        for(int j=1;j<=n;j++){
            if(i%j==0){
                st++;
            }
        }
        if(st%2!=0){
            printf("%d ",i);
            bl++;
        }   
    }
    printf("\n%d",bl); 
    return 0;
}

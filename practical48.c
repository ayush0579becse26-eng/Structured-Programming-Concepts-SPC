#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int q=1;
    for(int i=1;i<=n;i++){
        if(i%2!=0){
                for(int k=(q);k<(q+i);k++){
                    printf("%d ",k);
                }
        }
        else{
                for(int k = (i+q-1);k>=q;k--){
                    printf("%d ",k);
                }
        }
        q+=(i);
        printf("\n");
    }
    return 0;
}

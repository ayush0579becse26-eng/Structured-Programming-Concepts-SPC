// Frequency of each element
#include <stdio.h>
int main()
{
    int n,count=0,d=0,y=0;
    scanf("%d",&n);
    int arr[n];
    int new[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        count=0;
        d=0;
        for(int t=0;t<y;t++){
            if(new[t]==arr[i]){
                d++;
            }
        }       
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(d==0){
        printf("%d %d\n",arr[i],count);
        new[y]=arr[i];
        y++;
        }
    }
    return 0;
}

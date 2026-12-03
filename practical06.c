// Second largest element in a Array
#include<stdio.h>
#include<limits.h>
int main()
{
    int n;
    int first,second,found=0;
    first = INT_MIN;
    second =INT_MIN;
    scanf("%d",&n);
    int a[n];
    for(int i=0 ; i<n ;i++){
        scanf("%d",&a[i]);
    }
    for(int i = 0 ; i<n ;i++){
        if(a[i]>first){
            if(first!=INT_MIN){
                second = first;
                found= 1;
            }
            first = a[i];
        }
        else if(a[i]<first&&a[i]>second){
            second = a[i];
            found = 1;
        }   
    }
    if(found==1){
            printf("%d",second);
        }
        else{
            printf("-1");
        }
    return 0;
}

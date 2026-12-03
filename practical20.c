#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int matrix[n][n];
    int top=0,bottom=n-1,right=n-1,left=0;
    int val=1;
    while(top<=bottom && left<=right){
        for(int i=left;i<=right;i++){
            matrix[top][i]=val++;
        }
        top++;
        for(int i= top;i<=bottom;i++){
            matrix[i][right]=val++;
        }
        right--;
        for(int i=right;i>=left;i--){
            matrix[bottom][i]=val++;
        }
        bottom--;
        for(int i=bottom;i>=top;i--){
            matrix[i][left]=val++;
        }
        left++;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j==n-1){
                printf("%d",matrix[i][j]);
            }
            else{
            printf("%d ",matrix[i][j]);
        }  }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

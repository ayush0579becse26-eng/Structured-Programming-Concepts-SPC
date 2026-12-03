//Sum and average of an array
#include<stdio.h>
int main (){
    int size,sum = 0;
    scanf("%d",&size);
    int marks[size];
    for(int i=0 ; i<size;i++){
        scanf("%d",&marks[i]);
    }
    for(int i=0 ; i<size;i++){
        sum = sum + marks[i];
    }
    printf("%d",sum);
    float average;
    average = (float)sum/size;
    printf("\n%.2f",average);
}

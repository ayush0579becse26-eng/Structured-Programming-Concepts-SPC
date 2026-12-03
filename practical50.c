// Bank Transactions with Withdrawal Limits and Account Locking

#include <stdio.h>
int main()
{
    int bal;
    scanf("%d",&bal);
    int com;
    scanf("%d",&com);
    char ch;
    int amt,fa=0,cfa=0,sw=0,sa=0,ig=0,act=0;
    for(int i=1;i<=com;i++){
        scanf(" %c %d",&ch,&amt);
        if(cfa>2){
            cfa++;
            if(cfa>4){
                ig++;
            }
        }
        else{
            if(ch=='D'){
                bal+=amt;
                sa++;
                cfa=0;
            }
            else if(ch=='W'){
                if(amt%100!=0 || amt>5000 || (sw+amt)>10000 || (bal-amt)<1000){
                    cfa++;
                }
                else{
                    bal-=amt;
                    sw+=amt;
                    sa++;
                    cfa=0;
                }
            }
        }
    }
    printf("Final Balance: %d\n",bal);
    printf("Total Withdrawn: %d\n",sw);
    printf("Successful: %d\n",sa);
    printf("Failed: %d\n",com-sa-ig);
    printf("Ignored: %d\n",ig);
    if(cfa>2){
        printf("Account: LOCKED");
    }
    //else{
      //  printf("Account: UNLOCKED");
    //}
    return 0;
}

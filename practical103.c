/*Profit and Loss.
Print Profit/Loss and the corresponding amount, or No Profit No Loss.*/
#include <stdio.h>
int main() {
    int cp, sp;
    scanf("%d %d", &cp, &sp);
    if (sp > cp) printf("Profit\n%d", sp - cp);
    else if (cp > sp) printf("Loss\n%d", cp - sp);
    else printf("No Profit No Loss");
    return 0;
}
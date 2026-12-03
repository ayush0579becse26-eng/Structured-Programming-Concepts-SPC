#include <stdio.h>
int main() {
    int L, R;
    scanf("%d %d", &L, &R);
    int found = 0;
    for (int i=L;i<=R;i++) {
        int n=i;
        while (n!=1 && n!=4) {
            int sum=0;
            while (n>0) {
                int d=n%10;
                sum+=d*d;
                n/=10;
            }
            n=sum;
        }
        if (n==1) {
            found = 1;
            printf("%d ", i);
        }
    }
    if (found==0)
        printf("-1");
    return 0;
}

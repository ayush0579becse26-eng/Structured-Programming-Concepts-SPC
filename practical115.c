/*Given month number print days in month. Ignore leap years.*/
#include <stdio.h>
int main() {
    int month;
    scanf("%d", &month);
    if (month == 2) printf("28");
    else if (month == 4 || month == 6 || month == 9 || month == 11) printf("30");
    else if (month >= 1 && month <= 12) printf("31");
    return 0;
}
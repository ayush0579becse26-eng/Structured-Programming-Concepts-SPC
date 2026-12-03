/*Check whether a character is uppercase or lowercase.*/
#include <stdio.h>
int main() {
    char c;
    scanf(" %c", &c);
    if (c >= 'A' && c <= 'Z') printf("UPPER");
    else if (c >= 'a' && c <= 'z') printf("lower");
    return 0;
}
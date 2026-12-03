// Count vowels and consonants
#include <stdio.h>
#include <ctype.h>
int main()
{
    char arr[200];
    fgets(arr,sizeof(arr),stdin);
    int s=0,d=0,c=0,v=0;
    for(int i=0;arr[i]!='\0';i++){
        char ch= tolower(arr[i]);
        if(ch>='a' && ch<='z'){
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
                v++;
            }
            else{
                c++;       
            }
        }
        else if(ch>='0' && ch<='9' ){
            d++;
        }
        else if(ch==' '){
            s++;            
        }
    }
    printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d",v,c,d,s);
    return 0;
}

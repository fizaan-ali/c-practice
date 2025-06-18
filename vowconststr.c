#include <stdio.h>
#include <ctype.h>
int main(){
    char str[30];
    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    int vowels = 0, consonants = 0;
    for(int i=0; str[i]!='\0'; i++){
        char ch = tolower(str[i]);
        if(ch >= 'a' && ch <= 'z'){
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                vowels++;
            }
            else consonants++;
        }
    }
    printf("No. of vowels is: %d\n", vowels);
    printf("No. of consonants is: %d", consonants);
    
    return 0;
}
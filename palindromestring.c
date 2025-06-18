#include <stdio.h>
#include <string.h>
int main(){
    char str[50];
    printf("Enter the string: ");
    scanf("%[^\n]s", &str);
    char _str[50];
    strcpy(_str, str);
    int len = strlen(str);
    for(int i=0; i<len/2; i++){
        char temp = str[i];
        str[i] = str[len- 1- i];
        str[len-1-i] = temp;
    }
    if(strcmp(str, _str) == 0)
        printf("The string is palindrome.");
    else printf("The given string is not palindrome..");
    return 0;
}
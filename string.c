#include <stdio.h>
int main(){
    char str[10];
    scanf("%s", str); //Reads only one word but when space is entered it would end the input
    fgets(str, sizeof(str), stdin); //It is the safe method to input string. Also tells the input sieze.
    scanf("%[^\n]s", str); //It reads characters as long as we press enter as compare to scanf
    scanf("%9[^\n]s"); //It should also protect the length of the string as compared to above which can cause error
    gets(str); //It is the unsafest method of all above of them.
    return 0; 
}
// use only one of them......
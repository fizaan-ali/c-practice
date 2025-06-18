//below is the program to convert lowercase to uppercase
#include <stdio.h>
int main(){
    char ch = 'g';
    ch = ch - ('a' - 'A');
    printf("%c", ch);
    /*
    We can also use toupper() which is in ctype.h to do the same
    Also we can directly write 32 but we don't write for convenience and
    understanding. like this 
            ch = ch - 32;
    Also if we want to convert from uppercase to lowercase we just 
    add 32 because 
     ascii value::    'a' = 97 and 'A' = 65  and 'b' = 98 and 'B' = 66
     and so on i hope you understand.......
    */
    return 0;
}
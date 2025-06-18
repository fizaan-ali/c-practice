#include <stdio.h>
int main(){
    char str[] = "Hello there! how are you??";
    int len = 0;
    printf("%d ", sizeof(str));
    while(str[len]!='\0')
        len++;
    printf("\n%d ", len);
    return 0;
}
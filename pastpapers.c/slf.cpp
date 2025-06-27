#include <stdio.h>
#include <stdbool.h>
int main(){
    int a=10, b=20;
    if(a>b && true)
        printf("%i", a);
    else if(a<b || true)
        printf("%i", b);
    else 
        printf("Hello");
        printf("World");
    return 0;
}
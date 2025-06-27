#include <stdio.h>
int main(){
    int startLimit, endLimit;
    printf("Enter the starting limit: ");
    scanf("%d", &startLimit);
    printf("Enter the ending limit: ");
    scanf("%d", &endLimit);
    int sum = 0;
    while(startLimit<=endLimit){
        sum = sum + startLimit;
        startLimit++;   
    }
    printf("Sum = %d", sum);
    return 0;
}
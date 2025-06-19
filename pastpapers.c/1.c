#include <stdio.h>
#include <string.h> 
int main(){
    int length;
    printf("Enter the length of the number: ");
    scanf("%d", &length);
    if(length<=0){
        printf("Error: Length should be greater than zero.");
        return 1;
    }
    char num[length + 1];
    printf("Enter the number: ");
    scanf("%s", num);
    if(strlen(num)!=length){
        printf("Error: Your number length is not equal to the length you provided!");
        return 1;
    }
    int sum = 0;
    for(int i=0; i<length; i++){
        if(num[i]<'0' || num[i]>'9'){
            printf("Error: '%c' is not a digit.");
            return 1;
        }
        int digit = num[i] - '0';
        sum = sum + digit;
    }
    printf("Sum of digits = %d\n", sum);
    
    return 0;

}
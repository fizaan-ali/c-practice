#include <stdio.h>
#include <stdbool.h>
bool isPrime(int num){
    bool isPrime;
    if(num == 0 || num == 1 || (num % 2 == 0 && num != 2))
        isPrime = false;
    if(num == 2)    isPrime = true;
    for(int i=3; i<=num/2; i+=2){
        if(num % i == 0)
            isPrime = false;
            break;
    }
    return isPrime;
}
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);
    bool result = isPrime(num);
    if(result == true)
        printf("Prime number");
    else 
        printf("Composite number");
    return 0;
}
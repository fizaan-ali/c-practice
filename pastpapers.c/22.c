#include <stdio.h>
int main(){
    int count = 0;
    while(1){
        int num;
        printf("Enter the number (0 to stop): ");
        scanf("%d", &num);
        if(num == 0)
            break;
        if(num < 0)
            count++;
    }
    printf("Count of -ve integers = %d", count);
    
    return 0;
}
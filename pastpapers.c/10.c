#include <stdio.h>
#include <limits.h>
int main(){
    int num;
    int smallest = INT_MAX;
    printf("Enter integers (-99 to stop): ");
    while(1){
        printf("\t");
        scanf("%d", &num);
        if(num == -99){
            break;
        }
        if(num < smallest){
            smallest = num;
        }
    }
    printf("Smallest = %d", smallest);
    
    return 0;
}
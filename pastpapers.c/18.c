#include <stdio.h>
int consec_sum(int startLimit, int endLimit){
    int sum = 0;
    while(startLimit<=endLimit){
        sum = sum + startLimit;
        startLimit++;
    }
    return sum;
}
int main(){
    int startLimit, endLimit;
    printf("Enter the starting limit: ");
    scanf("%d", &startLimit);
    printf("Enter the ending limit: ");
    scanf("%d", &endLimit);
    printf("Consecutive sum from %d to %d is %d", startLimit, endLimit, consec_sum(startLimit, endLimit));
    return 0;
}
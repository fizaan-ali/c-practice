#include <stdio.h>
int main(){
    int n;
    printf("Enter the no. of elements in array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter the value for arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int odd = 0, even = 0;
    for(int i=0; i<n; i++){
        if(arr[i]%2 == 0)   even++;
        else        odd++;
    }
    printf("Evens are: %d", even);
    printf("\nOdds are: %d", odd);

    return 0;
}
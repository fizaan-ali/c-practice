#include <stdio.h>
int main(){
    int n; 
    printf("Enter the size for array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter the value for arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int largest, smallest;
    largest = arr[0];
    for(int i=1; i<n; i++){
        if(arr[i]>largest)
            largest = arr[i];
    }
    smallest = arr[0];
    for(int i=1; i<n; i++){
        if(arr[i]<smallest)
            smallest = arr[i];
    }
    printf("Smallest = %d", smallest);
    printf("\nLargest = %d", largest);
    
    return 0;
}
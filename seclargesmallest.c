#include <stdio.h>
#include <limits.h>
int main(){
    int n;
    printf("Enter the size for array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter the value for arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int largest = INT_MIN, sec_largest = INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]>largest){ 
            sec_largest = largest;
            largest = arr[i];
        }
        else if(arr[i]>sec_largest && arr[i]!=largest)
            sec_largest = arr[i];
    }
    printf("Largest = %d", largest);
    printf("\nSecond largest = %d\n",sec_largest);

    int smallest = INT_MAX, sec_smallest = INT_MAX;
    for(int i=0; i<n; i++){
        if(arr[i]<smallest){
            sec_smallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i]<sec_smallest && arr[i]!= smallest)
            sec_smallest = arr[i];
    }
    printf("Smallest = %d\n", smallest);
    printf("Second smallest = %d", sec_smallest);

    return 0;
}
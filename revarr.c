#include <stdio.h>
int main(){
    int n;
    printf("Enter the no. of elements in array: ");
    scanf("%d", &n);
    int arr[n], _arr[n];
    for(int i=0; i<n; i++){
        printf("Enter the value for arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    for(int i=0; i<n; i++){
        _arr[i] = arr[i];
    }
    //Below is the program to reverse the array:  
    for(int i=0; i<n/2; i++){
        int temp = arr[i];
        arr[i] = arr[n-1-i];
        arr[n-1-i] = temp;
    }
    printf("Original array: ");
    for(int i=0; i<n; i++){
        printf("%d ", _arr[i]);
    }
    printf("\nReversed array: ");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
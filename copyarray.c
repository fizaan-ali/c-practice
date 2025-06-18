#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of elements for array: ");
    scanf("%d", &n);
    int arr[n], _arr[n];
    for(int i=0; i<n; i++){
        printf("Enter the value for arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    // Below is the program to copy array int another;
    for(int i=0; i<n; i++){
        _arr[i] = arr[i];
    }
    printf("Original array: ");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\nCopied array: ");
    for(int i=0; i<n; i++){
        printf("%d ", _arr[i]);
    }
    
    return 0;
}
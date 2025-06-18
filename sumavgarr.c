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
    int sum = 0;
    for(int i=0; i<n; i++){
        sum = sum + arr[i];
    }
    float avg = 0;
    avg = (float)sum/n;
    printf("Sum of array elements is: %d", sum);
    printf("\nAverage of array elements is: %.2f", avg);

    return 0;
}
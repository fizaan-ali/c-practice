#include <stdio.h>
int main(){
    int arr[] = {2,5,7,1,7,9,7,1};
    int n= sizeof(arr);
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    printf("Sorted array: ");
    for(int k=0; k<n; k++)
        printf("%d ", arr[k]);

    return 0;
}
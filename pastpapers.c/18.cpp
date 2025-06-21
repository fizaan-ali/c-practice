#include <stdio.h>
int countOccurrences(int arr[], int size, int key){
    int count = 0;
    for(int i=0; i<size; i++){
        if(arr[i] == key)
            count++;
    }
    if(count == 0)
        return -1;
    else 
        return count;
}
int main(){
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    printf("Enter the values for array: \n");
    for(int i=0; i<size; i++){
        printf("For arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int key;
    printf("Enter the key to search: ");
    scanf("%d", &key);
    int result = countOccurrences(arr, size, key);
    printf("Given Array: ");
    for(int i=0; i<size; i++){
        printf("%d ", arr[i]);
    }
    printf("\nCount Occurrence of the given key is: %d",  result);
    return 0;
}
#include <stdio.h>
int main(){
    int n, m;
    printf("Enter the size for 1st array: ");
    scanf("%d", &n);
    printf("Enter the size for 2nd array: ");
    scanf("%d", &m);
    int arr1[n], arr2[m], res[n+m];
    printf("Enter the values for 1st array: ");
    for(int i=0; i<n; i++){
        printf("For arr1[%d]: ", i);
        scanf("%d", &arr1[i]);
    }
    printf("Enter the value for 2nd array: ");
    for(int i=0; i<m; i++){
        printf("For arr2[%d]: ", i);
        scanf("%d", &arr2[i]);
    }
    for(int i=0; i<n; i++)
        res[i] = arr1[i];
    for(int j=0; j<m; j++)
        res[n+j] = arr2[j];
    printf("The resultant array is: ");
    for(int i=0; i<m+n; i++){
        printf("%d ", res[i]);
    }
    return 0;
}
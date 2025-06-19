// Dynamic allocation of arrays
#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    printf("Enter the length of the array: ");
    scanf("%d", &n);
    int* arrA = (int *) malloc(n*sizeof(int));
    int** arrB = (int **) malloc((n*sizeof(int *)));
    printf("Enter values for integer array: \n");
    for(int i=0; i<n; i++){
        printf("\tFor index no. %d: ", i );
        scanf("%d", &arrA[i]);
    }
    for(int i=0; i<n; i++){
        arrB[i] = &arrA[i];
    }
    printf("Integer Array:  ");
    for(int i=0; i<n; i++){
        printf("%d ", arrA[i]);
    }
    printf("\nPointer Array:  ");
    for(int i=0; i<n; i++){
        printf("%p ", arrB[i]);
    }
    free(arrA);
    free(arrB);
    return 0;
}
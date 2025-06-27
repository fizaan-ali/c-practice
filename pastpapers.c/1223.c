#include <stdio.h>
int main(){
    float base1, height1, base2, height2;
    printf("Enter the values for parallelogram 1: \n");
    printf("Enter the base: ");
    scanf("%f", &base1);
    printf("Enter the height: ");
    scanf("%f", &height1);
    printf("Enter the values for parallelogram 2: \n");
    printf("Enter the base: ");
    scanf("%f", &base2);
    printf("Enter the height: ");
    scanf("%f", &height2);
    float area1 = base1*height1;
    float area2 = base2*height2;
    if(area1>area2)
        printf("Parallelogram 1 has bigger area.");
    else if(area2>area1)
        printf("Parallelogram 2 has bigger area.");
    else 
        printf("Both parallelograms have same area.");
        
    return 0;
}
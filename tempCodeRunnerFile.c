#include <stdio.h>
int main(){
    float height1, base1, height2, base2, area1, area2;
    printf("Enter the values for parallelogram 1 : \n");
    printf("Enter the base: ");
    scanf("%f", &base1);
    printf("Enter the height: ");
    scanf("%f", &height1);
    printf("Enter the values for parallelogram 2: \n");
    printf("Enter the base: ");
    scanf("%f", &base2);
    printf("Enter the height: ");
    scanf("%f", &height2);
    area1 = base1 * height1;
    area2 = base2 * height2;
    if(area1>area2)
        printf("Parallelogram 1 has bigger area (i.e., %.2f)",area1);
    else if(area1<area2)
        printf("Parallelogram 2 has bigger area (i.e., %.2f)", area2);
    else 
        printf("Both parallelograms have same area (i.e., %.2f)", area1);
    return 0;
}
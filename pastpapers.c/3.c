#include <stdio.h>
int main(){
    double gallons_capacity;
    double total_miles;
    double miles_per_gallon;
    printf("Enter the no. of gallons the car can hold: ");
    if(scanf("%lf", &gallons_capacity)!= 1 || gallons_capacity<=0){
        printf("Error: Invalid input. Must be positive number!");
        return 1;
    }
    printf("Enter the no. of miles it can driven on a full tank: ");
    if(scanf("%lf", &total_miles) != 1 || total_miles<=0){
        printf("Error: Invalid input. Must be positive number!");
        return 1;
    }
    miles_per_gallon = total_miles/gallons_capacity;
    printf("Based on your input, the car's gas mileage is: %.3lf", miles_per_gallon);

    return 0;
}
#include <stdio.h>
#include <string.h>
char* speed_category(int speed){
    if(speed < 0)
        return "Invalid Speed";
    else if(speed <= 20)
        return "Normal Speed";
    else if(speed <= 60)
        return "Moderate Speed";
    else 
        return "Fast Speed";
}
int main(){
    int speed;
    printf("Enter the speed of the vehicle(in km/h): ");
    scanf("%d", &speed);
    printf("Speed Category: %s", speed_category(speed));
    return 0;
}
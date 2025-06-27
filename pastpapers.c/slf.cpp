#include <stdio.h>
int main(){
    float p1, p2, p3, p4, p5;
    printf("Enter the score for each exam(out of 100): \n");
    printf("For exam 1 : ");
    scanf("%f", &p1);
    printf("For exam 2 : ");
    scanf("%f", &p2);
    printf("For exam 3 : ");
    scanf("%f", &p3);
    printf("For exam 4 : ");
    scanf("%f", &p4);
    printf("For exam 5 : ");
    scanf("%f", &p5);
    if(p1>100||p2>100||p3>100||p4>100||p5>100){
        printf("Score should not exceed 100.");
        return 1;
    }
    float average = (p1+p2+p3+p4+p5)/5;
    printf("Average score = %.1f", average);
    return 0;
}
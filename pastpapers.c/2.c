#include <stdio.h>
int main(){
    int num;
    while(1){
        printf("Enter an integer(from 1 to 10): ");
        if(scanf("%d", &num) != 1){
            printf("Error: Only integers are allowed.\n");
            int c;
            while((c=getchar())!='\n' && c != EOF){}
            continue;
        }
        if(num<1 || num>10){
            printf("Error: Number should be within the range.\n");
            continue;
        }
        break;
    }
    printf("Roman numeral equivalence: ");
    switch(num){
        case 1: printf("I"); break;
        case 2: printf("II"); break;
        case 3: printf("III"); break;
        case 4: printf("IV"); break;
        case 5: printf("V"); break;
        case 6: printf("VI"); break;
        case 7: printf("VII"); break;
        case 8: printf("VIII"); break;
        case 9: printf("IX"); break;
        case 10: printf("X"); break;
        default: printf("Undefined."); 
    }
    return 0;
}
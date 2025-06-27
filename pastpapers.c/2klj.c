#include <stdio.h>
int main(){
    float speed = 2.3;
    printf("\tTIME(s)\t\tDISTANCE(m)\n");
    for(int i=1; i<=25; i++){
        int time = i;
        float distance = speed * time;
        printf("\t  %d \t\t   %.1f  \n",time, distance);
    }
    return 0;
}
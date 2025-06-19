#include <iostream>
using namespace std;
int main(){
    int x = 4; int num = 0;
    while(x <= 18){
        x *= 2;
        printf("%d ,", x);
        if((num++)%2 == 1) continue;
        printf("%d ,", x);
        printf("%d ,", num);

    }
    return 0;
}
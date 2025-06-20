#include <iostream>
using namespace std;
int main(){
    int X[] = {15, 30, 35, 60, 120};
    int *p = X;
    while(*p < 120){ //  X[0]=17, X[1]=32,X[2]=37,X[3]=61,X[4]=120;
        if(*p % 4 != 0){
            *p = *p + 2;
        }
        else 
            *p = *p + 1;
        p++;
    }
    for(int i=4; i>=1; i--){
        cout << X[i] << "*";// 120*\n
        if(i % 4 == 0)      // 61*37*32*
            cout << endl;
    }
        cout << X[0] * 4 << endl;


    return 0;
}
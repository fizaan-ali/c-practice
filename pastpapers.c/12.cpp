#include <iostream>
using namespace std;
int add(int&, int&);
int sub(int, int);
int main(){
    int a = 2, b = 3;
    cout << sub(add(a, b), add(a, b));//add(2,3)=-3, add(-3,3)=-9// sub(-3,-9)
    return 0;
}
int add(int& a, int&b){
    static int s = a;// s = 2
    int r = sub(sub(a,b), s);// sub(2,3)=-1, sub(-1,2)=-3 // sub(-3,3)=-6,sub(-6,3)=-9
    s = b;// s = 3 
    a = r;// a = -3// a = -9
    return r; 
}
int sub(int a, int b){
    return (a-b);
}


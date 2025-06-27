#include <iostream>
using namespace std;
int sum(1,2){
    return 1 + 2;
}
int sum(1,2,3){
    return 1 + 2 + 3;
}
int sum(1,2,3,2){
    return 1 + 2 + 3 + 2;
}

int main(){
    cout << "sum(1,2) = " << sum(1,2) << endl;
    cout << "sum(1,2,3) = " << sum(1,2,3) << endl;
    cout << "sum(1,2,3,2) = " << sum(1,2,3,2) << endl;
    return 0;
}
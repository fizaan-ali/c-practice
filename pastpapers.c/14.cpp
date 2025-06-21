#include <iostream>
#define PI 3.14159
using namespace std;
int main(){
    float R, r;
    cout << "Enter the outer radius: ";
    cin >> R;
    cout << "Enter the inner radius: ";
    cin >> r;
    float area = PI * (R*R - r*r);
    cout<< "Area = "<< area;
    return 0;
}
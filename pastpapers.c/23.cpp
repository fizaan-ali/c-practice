#include <iostream>
using namespace std;
int productDigits(int num){
    int product = 1;
    while(num>0){
        int digit = num%10;
        product = product * digit;
        num/=10;
    }
    return product;
}
int main(){
    int num;
    cout << "Enter the number: ";
    cin >> num;
    cout << "Product of given digits is : " ;
    cout << productDigits(num);
    return 0;
}
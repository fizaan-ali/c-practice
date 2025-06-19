#include <iostream>
using namespace std;
int main(){
    int *p; int x = 7;
    p = &x;

// Questions:.........

    printf("p: %p \n", p);   // Address stored at p (address of x)
    printf("*p: %d \n", *p); // Value at address of p (value of x (7))
    printf("&p: %p \n", &p); // Address of p
    printf("&x: %p \n", &x); // Address of x (same as )

    return 0;
}
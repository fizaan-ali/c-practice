#include <iostream>
using namespace std;
int main(){
    int arr[4] = {1,2,3,4};
    int *p;
    p = arr;
// Question:...........
    printf("p: %p\n", p);    // 008FF9F4
    printf("*p: %d\n", *p);  // 1
    printf("&p: %p\n", &p);  // 008FF9E8

    return 0;
}
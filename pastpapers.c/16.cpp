// Reverse of Array
#include <iostream>
using namespace std;
void revArr(int arr[], int size){
    int start = 0, end = size - 1;
    while(start < end){
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    return ;
}
int main(){
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;
    int arr[size];
    cout << "Enter the values for array: " << endl;
    for(int i=0; i<size; i++){
        cout << "For arr[" << i << "]: ";
        cin >> arr[i];
    }
    int _arr[size];
    for(int i=0; i<size; i++){
        _arr[i] = arr[i];
    }
    revArr(arr, size);
    cout << "Original Array: ";
    for(int i=0; i<size; i++){
        cout << _arr[i] << " ";
    }
    cout << endl <<"Reversed Array: ";
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }

    return 0;
}

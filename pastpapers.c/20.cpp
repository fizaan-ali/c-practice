#include <iostream>
using namespace std;
int main(){
    int p = 1;
    for(int i=1; i<=6; i++){
        for(int j=1; j<=6; j++){
            cout << p << "\t";
            if(j != 6)  p += i;
        }
        cout << endl;
    }
    return 0;
}
/* i=1:
1st Iteration:  1      2     3    4     5    6  
               p=2    p=3   p=4  p=5   p=6   p=6
   i=2:
2nd Iteration:  6      8     10    12      14    16
               p=8    p=10  p=12   p=14   p=16   p=16
   i=3:
3rd Iteration:  16     19
                p=19   p=22
*/
#include <stdio.h>
int main(){
    int arr[2][4] = {1,2,3,4,5,6,7,8};
    int i = 0;
    printf("%d", arr[i++][i]);
    return 0;
}
/*
Here, i = 0, in arr[i++][i], in the first brackets i puts to zero and increments to 1 
for further use, and in the second brackets, the value of i puts to 1 after 
increment. So the expression is arr[0][1] = 2.
*/
#include <stdio.h>
#include <string.h>
int main(){
    char str[50] = "Fizaan";

    // let's say we want the index number of any number like z
    printf("z is in index of: %d\n", strcspn(str, "z"));

    // now let's say we want to replace n with m;

    str[strcspn(str, "n")] = 'm';
    printf("%s", str);
    return 0;
}
// this is usecase of strcspn.......
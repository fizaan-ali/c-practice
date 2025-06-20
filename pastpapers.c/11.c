#include <stdio.h>

int main() {
    int rows = 6, cols = 6;
    int value = 1;
    
    for (int i = 0; i < rows; i++) {
        // Print the first number in the row (same as last number of previous row)
        if (i > 0) {
            value = value + i + 4;
            printf("| %-4d", value);
        } else {
            printf("| %-4d", value);
        }
        
        // Print the rest of the numbers in the row
        for (int j = 1; j < cols; j++) {
            if (i == 0) {
                value += 1;
            } else {
                value += i + 1;
            }
            printf("| %-4d", value);
        }
        
        printf("|\n");
    }
    
    return 0;
}
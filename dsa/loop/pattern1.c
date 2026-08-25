#include <stdio.h>

int main() {
    int rows = 5;
    
    for (int i = 0; i < rows; i++) {
        for (int j = 1; j <= 5; j++) {
            printf("%d", j);
        }
        printf("\n");
    }
    
    return 0;
}
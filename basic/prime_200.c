#include <stdio.h>

int main() {
    int num, i, count;

    printf("Prime numbers from 1 to 200 are:\n");

    for (num = 2; num <= 200; num++) {
        count = 1;

        
        for (i = 2; i <= num/2; i++) {
            if (num % i == 0) {
                count = 0; 
                break; 
            }
        }

        
        if (count == 1) {
            printf("%d ", num);
        }
    }

    printf("\n");

    return 0;
}

#include <stdio.h>

int main() {
    int num, i, count;

    printf("enter a number\n");
    scanf("%d",&num);
    for (i = 2; i <= num; i++) {
            if (num % i == 0) {
                count = 0; 
                break; 
            }
        }

        
        if (count == 1) {
            printf("%d is not a prime number", num);
        }
        else{
            printf("%d is prime number",num);
        }
    }

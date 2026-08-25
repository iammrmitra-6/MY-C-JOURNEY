#include <stdio.h>
int main() {
    int num, max, min;
    printf("Enter number 1: ");
    scanf("%d", &num);
    max = num;
    min = num;
    for (int i = 2; i <= 5; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);
        if (num > max) {
            max = num;
        }
        if (num < min) {
            min = num;
        }
    }
    printf("\nMaximum number: %d\n", max);
    printf("Minimum number: %d\n", min);
    return 0;
}

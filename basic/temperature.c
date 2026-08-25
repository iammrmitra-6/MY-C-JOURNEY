#include <stdio.h>
int main(){
    float c;
    printf("enter a temperature in celius:");
    scanf("%f", &c);
    float f=c*1.8+32;
    printf("temperature in farheneit %f",f);

    return 0;
}
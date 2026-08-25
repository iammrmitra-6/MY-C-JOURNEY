#include <stdio.h>
int main()
{
    int r;
    printf("enter the value of radius (r) :");
    scanf("%d", &r);
    float pi=3.14;
    float a;
    a =pi*r*r;
    printf("area of circle : %lf",a);
    return 0;
}

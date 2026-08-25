#include<stdio.h>
int main(){
    int a=10, b=20,c;
    c=a;
    a=b;
    b=c;
    printf("the value of a is %d\n",a);
    printf("the value of b is %d",b);
    return 0;
}
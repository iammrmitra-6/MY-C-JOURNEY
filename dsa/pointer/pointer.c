#include<stdio.h>
int main()
{
    int a=8;
    int *p=&a;
    printf("address of the a %p\n",p);
    printf("the value of a is %d",a);
    return 0;
}
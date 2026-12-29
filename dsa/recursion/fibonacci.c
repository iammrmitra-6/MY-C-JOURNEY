#include<stdio.h>
int fibonacci(int num)
{
    if (num==0)return  0;
    else if(num==1)return 1;
    else if(num==2)return 2;
    else return fibonacci(num-1)+fibonacci(num-2);
}
int main()
{
    int n;
    printf("enter a number :");
    scanf("%d",&n);
    int f =fibonacci(n);
    printf("fibonacci : %d",f);
    return 0;

}
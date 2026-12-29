#include<stdio.h>
int factorial(int num)
{
    if (num==0 || num ==1)return 1;
    return num*factorial(num-1);
}
int main()
{
    int n;
    printf("enter a number :");
    scanf("%d",&n);
    int fact =factorial(n);
    printf("factorial : %d",fact);
    return 0;

}
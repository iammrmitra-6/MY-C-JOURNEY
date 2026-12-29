#include<stdio.h>
int factorial(int num)
{
    int f=1;
    for(int i=1;i<=num;i++)
    {
        f=f*i;
    }
    return f;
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
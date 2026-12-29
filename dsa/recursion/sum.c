#include<stdio.h>
int sum(int num)
{
    if (num==0)return 0;
    return num+sum(num-1);
}
int main()
{
    int n;
    printf("enter a number :");
    scanf("%d",&n);
    int s = sum(n);
    printf("sum : %d",s);
    return 0;

}
#include<stdio.h>
int main()
{
    int s,q;
    int n=printf("enter a number to be converted into binary:");
    scanf("%d",&n);
    while(n>0){
    s=n%2;
    printf("%d",s);
    q=n/2;
    n=q;
    }
    printf("\npls read the number in reversed way");
}
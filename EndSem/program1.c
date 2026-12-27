#include<stdio.h>
#include<ctype.h>
int main()
{
    int n,d,s=0;
    printf("enter a number");
    scanf("%d",&n);

    int t=n;
    while(t!=0)
    {
        d=t%10;
        s=s+(d*d*d);
        t=t/10;
    }
    if(s==n){
        printf("the number is armstrong");
    }
    else{
        printf("the number is not armstrong");
    }
}
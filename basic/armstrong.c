#include<stdio.h>
int main(){
    
    int n;
    int s;
    int count=0;
    int temp;
    printf("enter no.:");
    scanf("%d",&n);
    temp=n;

    while (temp!=0)
    {
        s=temp%10;
        count=count+(s*s*s);
        temp=temp/10;
    }
    printf("%d\n",count);
    if(count==n)
    {
        printf("its an armstrong number");
    }
    
    else
    {
        printf("not its not");
    }
return 0;    
}
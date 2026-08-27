#include <stdio.h>
int main(){
    int i,f=1,n;
    printf("enter the number to be factorial:");
    scanf("%d",&n);
    for(i=1;i<=6;i++)
    {
        f=f*i;
        
    }
    printf("%d",f);
}
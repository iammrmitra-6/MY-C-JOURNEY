#include<stdio.h>
int main(){

    int n;
    int s=0;
    int i;
    printf("enter the number:");
    scanf("%d",&n);
    for(i=0;i<=n;i++){
        if(i%2==0)
        {
            s=s+i;
        }
    }
    printf("sum is %d",s);
    return 0;
} 
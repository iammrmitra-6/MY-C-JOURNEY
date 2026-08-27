#include<stdio.h>
#include<math.h>
int main(){
    int i;
    int n;
    int s;

    printf("enter number for the series:");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        if(i%2!=0)
        {
            s=s+pow(i,2);
        }
    }
    


    printf("the sum is %d",s);
    return 0;
}
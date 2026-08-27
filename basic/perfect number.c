#include<stdio.h>
int main()
{
    int num,i,s=0;
    printf("enter a number :");
    scanf("%d",&num);
    for(i=1;i<num;i++)
    {
        if(num%i==0)
        {
             printf("%d",i);
             s=s+i;
        }
        printf("\n");
    }
    if(s==num)
    {
        printf("perfect number\n");
    }
    else
    {
        printf("not perfect number\n");
    }

     return 0;

}
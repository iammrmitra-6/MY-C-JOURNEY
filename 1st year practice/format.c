#include<stdio.h>
int main(){
    int i;
    int n;
    int a;
    int b;
    int c;
     printf("enter a 3 digit no :");
     scanf("%d",&n);

     if(n<0){
        n=-n;
     }

     a=n/100;
     a=a*100;

     b=n%100;
     b=b/10;
     b=b*10;

     c=n%10;

     printf("the number %d in expanded form is : %d + %d + %d ",n,a,b,c);
     return 0;
}
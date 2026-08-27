#include<stdio.h>
int main(){
    int n;
    printf("enter a number to check it is divisble by 5 :");
    scanf("%d",&n);
    if(n%5==0 || n%3==0){
        printf("%d is divisible by 3 OR 5",n);
    }
    else{
        printf("it is not divisble by 3 OR 5");
    }
    return 0;

}
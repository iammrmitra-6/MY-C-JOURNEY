#include<stdio.h>
int main(){
    int n;
    printf("enter a number to return its absoulte value:");
    scanf("%d",&n);
    if(n<0){
        n=n*(-1);
    }
    printf("the absoulte value of the number is %d",n);
    return 0;

}
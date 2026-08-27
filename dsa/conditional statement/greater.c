#include<stdio.h>
int main(){
    int a,b,c;
    int max,second;

    max=(a>b)?'max=a':'max=b';
    second=(max>c)?'second=max':'second=c';
    printf("%d",&second);
    return 0;
}
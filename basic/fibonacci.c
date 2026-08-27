#include <stdio.h>
int main(){
    int a=0,b=1,i,c=0;
    c=a+b;
    printf("%d\n",a);
    printf("%d\n",b);
    for(i=2;i<=10;i++)
    {
      printf("%d\n",c);
      a=b;
      b=c;
      c=a+b;

    }
}
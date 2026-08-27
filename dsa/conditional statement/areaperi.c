#include<stdio.h>
int main(){
    int l,b;
    int peri=1,area=1;
    printf("enter length of the rectangle\n ");
    scanf("%d",&l);
    printf("enter length of the rectangle\n ");
    scanf("%d",&b);
    peri=2*(l+b);
    area=l*b;
    printf("area of the rectangle is %d\n",area);
    printf("perimeter of  the rectangele is %d\n",peri);
    if(area>peri){
    printf("area is greater than perimeter");
    }
    return 0;

}
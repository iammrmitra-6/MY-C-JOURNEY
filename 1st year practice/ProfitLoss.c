#include <stdio.h>
int main(){
    float cp,sp;
    printf("enter cost price of the product:");
    scanf("%f",&cp);
    printf("enter selling price of the product:");
    scanf("%f",&sp);
    if(cp>sp){
        printf("loss :(");
    }
    else if(cp<sp){
        printf("profit :)");
    }
    else{
        printf("neither profit nor loss !!");
    }
    return 0;

}
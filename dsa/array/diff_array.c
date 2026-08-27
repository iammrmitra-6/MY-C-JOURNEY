#include<stdio.h>
int main(){
    int arr[6];
    printf("enter element in array\n");
    for(int i=0;i<6;i++){
        printf("enter element number %d:\n",i+1);
        scanf("%d",&arr[i]);
    }
    int e=0,d=0;
    for(int i=0;i<6;i++){
        if(i%2!=0)e=e+arr[i];
        else d=d+arr[i];
    }
    int diff=0;
    diff=e-d;
    printf("differnce between odd and even place: %d",diff);
    return 0;
}
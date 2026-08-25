#include<stdio.h>
int main(){
    int arr[10];
    printf("enter element in array\n");
    for(int i=0;i<10;i++){
        printf("enter element number %d:\n",i+1);
        scanf("%d",&arr[i]);
    }
    printf("the copy to another array ");
    int arr1[10];
    for (int i=0;i<10;i++){
        arr1[i]=arr[i];
    }
    printf("the copied array is ");
    for (int i=0;i<10;i++){
        printf(" %d ",arr1[i]);
    }
return 0;
}

#include<stdio.h>
int main(){
    int arr[10];
    printf("enter element in array\n");
    for(int i=0;i<10;i++){
        printf("enter element number %d:\n",i+1);
        scanf("%d",&arr[i]);
    }
    printf("the elements in reverse order are ");
    for (int i=9;i>=0;i--){
        
            printf(" %d ",arr[i]);
        }
    }
        
    

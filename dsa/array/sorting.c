#include<stdio.h>
int main(){
    int arr[10];
    printf("enter element in array\n");
    for(int i=0;i<10;i++){
        printf("enter element number %d:\n",i+1);
        scanf("%d",&arr[i]);
    }
    printf("print the array\n");
    for(int i=0;i<9;i++)
    {
        printf("%d ",arr[i]);
    }
        
    int n;
    printf("enter a 1-ascending \n 2-descending \n");
    scanf("%d",&n);
    switch(n){
    case 1:
    {
        for(int i=0;i<9;i++)
        {
            for(int j=1;j<n-i;j++)
            {
                if (arr[j]>arr[j+1])
                {
                    int t=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=t;
                }
            }
        }
        printf("print the array in ascending order");
        for(int i=0;i<9;i++)
        {
            printf("%d ",arr[i]);
        }
        break;
    }
    
    case 2:
    {
        for(int i=0;i<9;i++)
        {
            for(int j=1;j<n-i;j++)
            {
                if (arr[j]<arr[j+1])
                {
                    int t=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=t;
                }
            }

        }
        printf("print the sorted array in descending order");
        for(int i=0;i<9;i++)
        {
            printf("%d ",arr[i]);
        }
        break;
        
    }
    default:
    printf("invalid input");
}
    return 0;
}
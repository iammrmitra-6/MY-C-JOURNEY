#include <stdio.h>
int main(){
    int arr[]={23,56,76,89,12,65};
    int n=sizeof(arr)/ sizeof(arr[0]);
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if (arr[j]>arr[j+1])
            {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }

        }
    }
    for (int i=0;i<n;i++)
    {
         printf("%d,",arr[i]);
    }
    return 0;
}
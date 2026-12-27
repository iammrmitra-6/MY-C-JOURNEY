#include<stdio.h>
int main()
{
    int arr[7]={12,13,23,9,16,2,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int c=0;
    int x=25;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {        
        if(arr[i]+arr[j]==x)
        {
            c++;
        }
        }
    }
    printf("total number of pairs is : %d\n",c);
    return 0;
}
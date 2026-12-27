#include<stdio.h>
int main()
{
    int arr[7]={1,2,3,4,3,2,1};
    int brr[7];
    for(int i=0;i<7;i++)
    {
        brr[i]=arr[7-i-1];
    }
    for(int i=0;i<7;i++)
    {
        printf("%d ,",brr[i]);
    }
    if(arr[7]=brr[7])
    {
        printf("palindrome");
    }
}
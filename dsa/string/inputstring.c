#include<stdio.h>
#include<string.h>
int main(){
    char arr[]={'t','u','s','k','u','\0'};
    char arr1[]="hello";
    int i=0;
    while(arr[i] != '\0')
    {
        printf("%c",arr[i]);
        i++;
    }
    i = 0;
    while(arr1[i] != '\0')
    {
        printf("%c",arr1[i]);
        i++;
    }

    return 0;
}
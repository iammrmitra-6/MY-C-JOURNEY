#include <stdio.h>
#include <string.h>

int main ()
{
    char str[50];

    printf("enter a string");
    scanf("%s",str);

    printf("length = %1u",strlen(str));

    return 0;
}
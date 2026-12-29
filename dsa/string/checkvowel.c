#include<stdio.h>
#include<ctype.h>
int main()
{
    char s[40];
    int v=0,c=0;
    printf("enter a word: ");
    gets(s);
    for(int i=0;s[i]!='\0';i++)
    {
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' ||s[i]=='o' ||s[i]=='u' ||s[i]=='A' ||s[i]=='E' ||s[i]=='I' || s[i]=='O' ||s[i]=='U')
        {
            v++;
        }
        else
        {
            c++;
        }
    }
    printf("number of vowels are : %d\n",v);
    printf("number of consonants are : %d\n",c);
    return 0;
}
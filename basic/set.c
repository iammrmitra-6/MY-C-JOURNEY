#include <stdio.h>
int main()
{
    int x[10],y[10],z[10];
    int m,i,j,found,k;
    printf("enter size of the arrays");
    scanf("%d",&m);
    printf("enter element in first set");
    for(i=0;i<m;i++)
    {
        scanf("%d",&x[i]);
    }
    printf("enter element in second set");
    for(j=0;j<m;j++)
    {
        scanf("%d",&y[j]);
    }
    for(i=0;i<m;i++){
        found=0;
        for(j=0;j<m;j++){
            if(x[i]==y[j]){
                found=1;
                break;
            }
        }
    }
    if(found==0)
    {
        z[k]=x[i];
        k++;
    }
    printf("the difference of 2 set is :");
    for(i=0;i<k;i++)
    {
        printf("%d",&z[i]);

    }
    return 0;

}
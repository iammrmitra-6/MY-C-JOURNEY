#include<stdio.h>
int main()
{
    struct employee
    {
        char name[50];
        int empid;
        float salary;
    };

    struct employee arr[3];

    for(int i=0;i<3;i++)
    {
        printf("enter name:");
        scanf(" %49[^\n]", arr[i].name);
        printf("enter employee id :");
        scanf("%d", &arr[i].empid);
        printf("enter salary:");
        scanf("%f", &arr[i].salary);
    }

    for(int i=0;i<3;i++)
    {
        if(arr[i].salary>30000)printf("name: %s\n",arr[i].name);
    }

    return 0;
}
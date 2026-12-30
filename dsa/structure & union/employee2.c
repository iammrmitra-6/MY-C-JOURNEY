#include<stdio.h>
#include<string.h>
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
        scanf("%d",&arr[i].empid);
        printf("enter salary:");
        scanf("%f",&arr[i].salary);
    }
    int n;
    printf("enter employee id to be found:");
    scanf("%d",&n);
    for(int i=0;i<3;i++)
    {
        if(n==arr[i].empid){
            printf("name: %s\n",arr[i].name);
            printf("employee id: %d\n",arr[i].empid);
            printf("salary: %.2f\n",arr[i].salary);
        }
        
    }



    return 0;
}
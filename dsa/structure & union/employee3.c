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
    int s=0;
    float avgsal=1;
    for(int i=0;i<3;i++)
    {
        s=s+arr[i].salary;
        avgsal=s/3.0;
    }

    printf("average salary: %.2f\n",avgsal);
    

    return 0;
}
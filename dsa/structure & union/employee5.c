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
    float highest=arr[0].salary;
    for(int i=1;i<3;i++)
    {
        if(highest<arr[i].salary)
            highest=arr[i].salary;
    }
    printf("highest salary: %.2f\n", highest);
    return 0;
}
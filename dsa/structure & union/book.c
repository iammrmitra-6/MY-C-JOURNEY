#include<stdio.h>
#include<string.h>
int main()
{
    //struct book->class
    struct book{
        char name[20];
        float price;
        int pageno;
    } a,b;//a,b->object

    a.price=896.98;
    a.pageno=1345;
    strcpy(a.name,"Secret wars");

    b.price=783.98;
    b.pageno=1255;
    strcpy(b.name,"Doomsday");

    printf("price of a : %f\n",a.price);
    printf("total page of a is %d\n",a.pageno);
    printf("name of the book : %s\n",a.name);
    return 0;
}
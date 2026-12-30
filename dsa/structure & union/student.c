#include <stdio.h>

struct student
{
    char name[50];
    int marks;
    int id;
};

int main(void)
{
    int studentCount;
    printf("Enter number of students: ");
    scanf("%d", &studentCount);

    struct student students[studentCount];

    for (int i = 0; i < studentCount; i++)
    {
        printf("Enter details for student %d\nName: ", i + 1);
        scanf(" %49[^\n]", students[i].name);
        printf("Marks: ");
        scanf("%d", &students[i].marks);
        printf("ID: ");
        scanf("%d", &students[i].id);
    }

    int highest = 0;
    for (int i = 1; i < studentCount; i++)
        if (students[i].marks > students[highest].marks)
            highest = i;

    printf("\nStudent details:\n");
    for (int i = 0; i < studentCount; i++)
        printf("Name: %s, Marks: %d, ID: %d\n",
               students[i].name, students[i].marks, students[i].id);

    printf("\nStudent with highest marks:\nName: %s, Marks: %d, ID: %d\n",
           students[highest].name, students[highest].marks, students[highest].id);

    return 0;
}
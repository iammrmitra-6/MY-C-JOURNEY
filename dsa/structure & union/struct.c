#include <stdio.h>

#define STUDENT_COUNT 5

struct Student
{
    int rollNumber;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; i++)
    {
        printf("Enter details for student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &students[i].rollNumber);

        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);

        printf("Marks: ");
        scanf("%f", &students[i].marks);
        printf("\n");
    }

    printf("Student details:\n");
    printf("%-12s %-30s %s\n", "Roll number", "Name", "Marks");

    for (int i = 0; i < STUDENT_COUNT; i++)
    {
        printf("%-12d %-30s %.2f\n",
               students[i].rollNumber,
               students[i].name,
               students[i].marks);
    }

    return 0;
}

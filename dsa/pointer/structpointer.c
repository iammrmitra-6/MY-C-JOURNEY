#include <stdio.h>

struct Student
{
    int rollNumber;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student student = {101, "Asha", 87.5f};
    struct Student *studentPointer = &student;

    printf("Student details using a structure pointer:\n");
    printf("Roll number: %d\n", studentPointer->rollNumber);
    printf("Name: %s\n", studentPointer->name);
    printf("Marks: %.1f\n", studentPointer->marks);

    printf("\nRoll number using (*pointer).member: %d\n",
           (*studentPointer).rollNumber);

    studentPointer->marks = 92.0f;
    printf("Updated marks using the pointer: %.1f\n", student.marks);

    return 0;
}
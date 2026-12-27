#include <stdio.h>

int main(void)
{
    int size;

    printf("Enter the number of elements: ");
    if (scanf("%d", &size) != 1 || size <= 0)
    {
        printf("Please enter a positive number of elements.\n");
        return 1;
    }

    int first[size], second[size], sum[size];

    printf("Enter %d elements for the first array:\n", size);
    for (int i = 0; i < size; i++)
    {
        if (scanf("%d", &first[i]) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter %d elements for the second array:\n", size);
    for (int i = 0; i < size; i++)
    {
        if (scanf("%d", &second[i]) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        sum[i] = first[i] + second[i];
    }

    printf("Sum array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", sum[i]);
    }
    printf("\n");

    return 0;
}


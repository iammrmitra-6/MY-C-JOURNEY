#include <stdio.h>

int main(void)
{
    int a[2][2];
    int b[2][2];
    int sum[2][2];

    printf("Enter 4 elements for array A (2x2):\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            if (scanf("%d", &a[i][j]) != 1)
            {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Enter 4 elements for array B (2x2):\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            if (scanf("%d", &b[i][j]) != 1)
            {
                printf("Invalid input.\n");
                return 1;
            }

            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of arrays A and B:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
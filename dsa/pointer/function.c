#include <stdio.h>

int findLargest(int rows, int columns, int matrix[rows][columns])
{
    int largest = matrix[0][0];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            if (matrix[i][j] > largest)
            {
                largest = matrix[i][j];
            }
        }
    }

    return largest;
}

int main(void)
{
    int rows;
    int columns;

    printf("Enter the number of rows and columns: ");
    if (scanf("%d %d", &rows, &columns) != 2 || rows <= 0 || columns <= 0)
    {
        printf("Please enter positive row and column counts.\n");
        return 1;
    }

    int matrix[rows][columns];

    printf("Enter the matrix elements:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            if (scanf("%d", &matrix[i][j]) != 1)
            {
                printf("Invalid matrix element.\n");
                return 1;
            }
        }
    }

    printf("The largest element is %d.\n",
           findLargest(rows, columns, matrix));

    return 0;
}
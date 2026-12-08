#include <stdio.h>

int main(void)
{
    int rows;
    int columns;
    int rowIndex;
    int colIndex;

    /* Read matrix dimensions */
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &columns);

    int matrix[rows][columns];

    /* Read matrix elements */
    rowIndex = 0;

    while (rowIndex < rows)
    {
        colIndex = 0;

        while (colIndex < columns)
        {
            scanf("%d", &matrix[rowIndex][colIndex]);
            colIndex++;
        }

        rowIndex++;
    }

    /* Display original matrix */
    printf("Original matrix:\n");
    rowIndex = 0;

    while (rowIndex < rows)
    {
        colIndex = 0;

        while (colIndex < columns)
        {
            printf("%d ", matrix[rowIndex][colIndex]);
            colIndex++;
        }

        printf("\n");
        rowIndex++;
    }

    /* Display transposed matrix */
    printf("Transpose:\n");
    colIndex = 0;

    while (colIndex < columns)
    {
        rowIndex = 0;

        while (rowIndex < rows)
        {
            printf("%d ", matrix[rowIndex][colIndex]);
            rowIndex++;
        }

        printf("\n");
        colIndex++;
    }

    return 0;
}

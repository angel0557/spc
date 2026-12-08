#include <stdio.h>

int main(void)
{
    int rowsA;
    int colsA;
    int rowsB;
    int colsB;
    int rowIndex;
    int colIndex;

    /* Read dimensions and elements of the first matrix */
    printf("Enter number of rows and columns for matrix 1: ");
    scanf("%d %d", &rowsA, &colsA);

    int matrixA[rowsA][colsA];

    rowIndex = 0;

    while (rowIndex < rowsA)
    {
        colIndex = 0;

        while (colIndex < colsA)
        {
            scanf("%d", &matrixA[rowIndex][colIndex]);
            colIndex++;
        }

        rowIndex++;
    }

    rowIndex = 0;

    while (rowIndex < rowsA)
    {
        colIndex = 0;

        while (colIndex < colsA)
        {
            printf("%d ", matrixA[rowIndex][colIndex]);
            colIndex++;
        }

        printf("\n");
        rowIndex++;
    }

    /* Read dimensions and elements of the second matrix */
    printf("Enter number of rows and columns for matrix 2: ");
    scanf("%d %d", &rowsB, &colsB);

    int matrixB[rowsB][colsB];

    rowIndex = 0;

    while (rowIndex < rowsB)
    {
        colIndex = 0;

        while (colIndex < colsB)
        {
            scanf("%d", &matrixB[rowIndex][colIndex]);
            colIndex++;
        }

        rowIndex++;
    }

    rowIndex = 0;

    while (rowIndex < rowsB)
    {
        colIndex = 0;

        while (colIndex < colsB)
        {
            printf("%d ", matrixB[rowIndex][colIndex]);
            colIndex++;
        }

        printf("\n");
        rowIndex++;
    }

    /* Compute and display the matrix sum if dimensions match */
    if (rowsA == rowsB && colsA == colsB)
    {
        printf("Sum:\n");
        rowIndex = 0;

        while (rowIndex < rowsA)
        {
            colIndex = 0;

            while (colIndex < colsA)
            {
                printf("%d ", matrixA[rowIndex][colIndex] + matrixB[rowIndex][colIndex]);
                colIndex++;
            }

            printf("\n");
            rowIndex++;
        }
    }
    else
    {
        printf("Matrices cannot be added\n");
    }

    return 0;
}

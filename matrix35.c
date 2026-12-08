#include <stdio.h>

int main(void)
{
    int rowsA;
    int colsA;
    int rowsB;
    int colsB;
    int rowIndex;
    int colIndex;
    int innerIndex;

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

    /* Multiply matrices if inner dimensions match */
    if (colsA == rowsB)
    {
        int productMatrix[rowsA][colsB];

        rowIndex = 0;

        while (rowIndex < rowsA)
        {
            colIndex = 0;

            while (colIndex < colsB)
            {
                productMatrix[rowIndex][colIndex] = 0;
                innerIndex = 0;

                while (innerIndex < colsA)
                {
                    productMatrix[rowIndex][colIndex] += matrixA[rowIndex][innerIndex] * matrixB[innerIndex][colIndex];
                    innerIndex++;
                }

                colIndex++;
            }

            rowIndex++;
        }

        /* Display the resulting product matrix */
        printf("Product:\n");
        rowIndex = 0;

        while (rowIndex < rowsA)
        {
            colIndex = 0;

            while (colIndex < colsB)
            {
                printf("%d ", productMatrix[rowIndex][colIndex]);
                colIndex++;
            }

            printf("\n");
            rowIndex++;
        }
    }
    else
    {
        printf("Multiplication not possible\n");
    }

    return 0;
}

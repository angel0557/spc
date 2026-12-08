#include <stdio.h>

int main(void)
{
    int totalRows;
    int rowIndex;
    int colIndex;
    int currentNumber;

    /* Read the number of rows */
    printf("Enter number of rows: ");
    scanf("%d", &totalRows);

    rowIndex = 1;
    currentNumber = 1;

    /* Print Floyd's number triangle row by row */
    while (rowIndex <= totalRows)
    {
        colIndex = 1;

        while (colIndex <= rowIndex)
        {
            printf("%d", currentNumber);
            colIndex++;
            currentNumber++;
        }

        printf("\n");
        rowIndex++;
    }

    return 0;
}

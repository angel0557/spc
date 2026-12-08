#include <stdio.h>

int main(void)
{
    int totalRows;
    int rowIndex;
    int colIndex;
    char currentChar;

    /* Read the number of rows */
    printf("Enter number of rows: ");
    scanf("%d", &totalRows);

    rowIndex = 1;
    currentChar = 'A';

    /* Print Floyd's alphabet triangle row by row */
    while (rowIndex <= totalRows)
    {
        colIndex = 1;

        while (colIndex <= rowIndex)
        {
            printf("%c", currentChar);
            colIndex++;
            currentChar++;
        }

        printf("\n");
        rowIndex++;
    }

    return 0;
}

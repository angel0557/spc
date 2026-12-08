#include <stdio.h>

int main(void)
{
    int totalRows;
    int rowIndex;
    int colIndex;

    /* Read the number of rows */
    printf("Enter number of rows: ");
    scanf("%d", &totalRows);

    rowIndex = 1;

    /* Print increasing number triangle row by row */
    while (rowIndex <= totalRows)
    {
        colIndex = 1;

        while (colIndex <= rowIndex)
        {
            printf("%d", colIndex);
            colIndex++;
        }

        printf("\n");
        rowIndex++;
    }

    return 0;
}

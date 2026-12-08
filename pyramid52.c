#include <stdio.h>

int main()
{
    int rows;
    int currentRow;
    int col;
    int spaceCount;
    int rowValue;

    /* Input the number of pyramid rows */
    printf("Enter number: ");
    scanf("%d", &rows);

    /* Print centered pyramid with each row displaying its row number */
    currentRow = 1;
    rowValue = 1;
    while (currentRow <= rows)
    {
        spaceCount = rows - currentRow;
        while (spaceCount > 0)
        {
            printf(" ");
            spaceCount--;
        }

        col = 1;
        while (col <= (2 * currentRow) - 1)
        {
            printf("%d", rowValue);
            col++;
        }

        printf("\n");
        currentRow++;
        rowValue++;
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int rows;
    int currentRow;
    int col;
    int spaceCount;

    /* Input the number of pyramid rows */
    printf("Enter number: ");
    scanf("%d", &rows);

    /* Print centered pyramid using the input number */
    currentRow = 1;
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
            printf("%d", rows);
            col++;
        }

        printf("\n");
        currentRow++;
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int rows;
    int cols;
    int row;
    int col;

    /* Input matrix dimensions */
    scanf("%d %d", &rows, &cols);
    int amounts[rows][cols];
    int rowTotals[rows];

    /* Initialize row totals to zero */
    row = 0;
    while (row < rows)
    {
        rowTotals[row] = 0;
        row++;
    }

    /* Read item amounts and accumulate row totals */
    row = 0;
    while (row < rows)
    {
        col = 0;
        while (col < cols)
        {
            scanf("%d", &amounts[row][col]);
            rowTotals[row] += amounts[row][col];
            col++;
        }
        row++;
    }

    /* Output total for each row */
    row = 0;
    while (row < rows)
    {
        printf("\n%d: %d", row + 1, rowTotals[row]);
        row++;
    }

    printf("\n");

    return 0;
}

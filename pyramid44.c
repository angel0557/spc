#include <stdio.h>

int main()
{
    int rows;
    int currentRow;
    int col;

    /* Input the number of pyramid rows */
    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    /* Print palindromic number pyramid row by row */
    for (currentRow = 1; currentRow <= rows; currentRow++)
    {
        /* Print leading spaces */
        for (col = 1; col <= rows - currentRow; col++)
        {
            printf(" ");
        }

        /* Print increasing numbers */
        for (col = 1; col <= currentRow; col++)
        {
            printf("%d", col);
        }

        /* Print decreasing numbers */
        for (col = currentRow - 1; col >= 1; col--)
        {
            printf("%d", col);
        }

        printf("\n");
    }

    return 0;
}

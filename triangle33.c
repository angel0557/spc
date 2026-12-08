#include <stdio.h>

int main(void)
{
    int number;
    int rowIndex;
    int colIndex;

    /* Read the triangle size and digit value */
    printf("Enter number: ");
    scanf("%d", &number);

    rowIndex = 1;

    /* Print left-aligned number triangle */
    while (rowIndex <= number)
    {
        colIndex = 1;

        while (colIndex <= rowIndex)
        {
            printf("%d", number);
            colIndex++;
        }

        printf("\n");
        rowIndex++;
    }

    return 0;
}

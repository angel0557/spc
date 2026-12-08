#include <stdio.h>

int main(void)
{
    int number;
    int rowIndex;
    int colCount;

    /* Read the triangle size and digit value */
    printf("Enter number: ");
    scanf("%d", &number);

    rowIndex = 1;

    /* Print inverted left-aligned triangle */
    while (rowIndex <= number)
    {
        colCount = number - rowIndex;

        while (colCount >= 0)
        {
            printf("%d", number);
            colCount--;
        }

        printf("\n");
        rowIndex++;
    }

    return 0;
}

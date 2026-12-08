#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int size;
    int row;
    int column;
    char rowStartChar;
    char currentChar;

    /* Input */
    printf("Enter a number: ");
    scanf("%d", &size);

    /* Processing and output: print square pattern of uppercase letters */
    row = 1;
    rowStartChar = 'A';

    while (row <= size)
    {
        column = 1;
        currentChar = rowStartChar;

        while (column <= size)
        {
            printf("%c", currentChar);
            column++;
            currentChar++;

            if (column > size)
            {
                printf("\n");
            }
        }

        row++;
        rowStartChar++;
    }

    return 0;
}

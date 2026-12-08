#include <stdio.h>

int main()
{
    int size;
    int currentRow;
    int col;
    int spaceCount;

    /* Input the height of the triangle */
    printf("Enter number: ");
    scanf("%d", &size);

    /* Print a right-aligned triangle filled with the input number */
    currentRow = 1;
    while (currentRow <= size)
    {
        spaceCount = size - currentRow;
        col = 1;
        while (col <= currentRow)
        {
            while (spaceCount > 0)
            {
                spaceCount--;
                printf(" ");
            }

            printf("%d", size);
            col++;
        }

        printf("\n");
        currentRow++;
    }

    return 0;
}

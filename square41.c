#include <stdio.h>

int main()
{
    int size;
    int row;
    int col;

    /* Input the square dimension */
    printf("Enter a number: ");
    scanf("%d", &size);

    /* Print a square pattern filled with the input number */
    row = 1;
    while (row <= size)
    {
        col = 1;
        while (col <= size)
        {
            printf("%d", size);
            col++;

            if (col > size)
            {
                printf("\n");
            }
        }
        row++;
    }

    return 0;
}

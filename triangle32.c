#include <stdio.h>

int main(void)
{
    int number;
    int rowIndex;
    int spaceIndex;
    int digitCount;

    /* Read the triangle size and digit value */
    printf("Enter number: ");
    scanf("%d", &number);

    rowIndex = 1;

    /* Print inverted right-aligned triangle */
    while (rowIndex <= number)
    {
        spaceIndex = 1;

        while (spaceIndex <= rowIndex)
        {
            printf(" ");
            spaceIndex++;
        }

        digitCount = number - rowIndex;

        while (digitCount > 0)
        {
            printf("%d", number);
            digitCount--;
        }

        printf("\n");
        rowIndex++;
    }

    return 0;
}

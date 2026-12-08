#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int number;
    int digit;
    int remainder;
    int reversedNumber = 0;

    /* Input */
    printf("Enter a number: ");
    scanf("%d", &number);

    /* Processing: reverse the digits so they can be printed in original order */
    while (number > 0)
    {
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        number = number / 10;
    }

    printf("%d\n", reversedNumber);

    /* Processing and output: convert each digit into its corresponding word */
    while (reversedNumber > 0)
    {
        digit = reversedNumber % 10;

        if (digit == 1)
        {
            printf("One ");
        }
        else if (digit == 2)
        {
            printf("Two ");
        }
        else if (digit == 3)
        {
            printf("Three ");
        }
        else if (digit == 4)
        {
            printf("Four ");
        }
        else if (digit == 5)
        {
            printf("Five ");
        }
        else if (digit == 6)
        {
            printf("Six ");
        }
        else if (digit == 7)
        {
            printf("Seven ");
        }
        else if (digit == 8)
        {
            printf("Eight ");
        }
        else if (digit == 9)
        {
            printf("Nine ");
        }
        else if (digit == 0)
        {
            printf("Zero ");
        }
        else
        {
            printf("Invalid ");
        }

        reversedNumber = reversedNumber / 10;
    }

    printf("\n");

    return 0;
}

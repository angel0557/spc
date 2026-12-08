#include <stdio.h>

int main()
{
    int number;
    int originalNumber;
    int remainder;
    int reversedNumber = 0;

    /* Input the number to check */
    printf("Enter a number: ");
    scanf("%d", &number);

    /* Preserve original value and reverse its digits */
    originalNumber = number;
    while (number > 0)
    {
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        number = number / 10;
    }

    /* Output whether the number is a palindrome */
    if (reversedNumber == originalNumber)
    {
        printf("The number is a palindrome.\n");
    }
    else
    {
        printf("The number is not a palindrome.\n");
    }

    return 0;
}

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

    /* Compare reversed number with the original */
    if (reversedNumber == originalNumber)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not palindrome\n");
    }

    return 0;
}

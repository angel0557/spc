#include <stdio.h>

int main()
{
    int number;
    int remainder;
    int reversedNumber = 0;

    /* Input the number to reverse */
    printf("Enter a number: ");
    scanf("%d", &number);

    /* Extract and accumulate digits in reverse order */
    while (number > 0)
    {
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        number = number / 10;
    }

    /* Output the reversed number */
    printf("%d\n", reversedNumber);

    return 0;
}

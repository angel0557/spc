#include <stdio.h>

int main(void)
{
    int number;
    int lastDigit;
    int multiplier;

    /* Read the base number and extract its last digit */
    scanf("%d", &number);

    lastDigit = number % 10;
    multiplier = 1;

    /* Print multiples while the incremented last digit does not exceed 10 */
    while (lastDigit <= 10)
    {
        printf("%d\n", number * multiplier);
        multiplier++;
        lastDigit++;
    }

    return 0;
}

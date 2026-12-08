#include <stdio.h>

int main()
{
    int number;
    int divisor;

    /* Input the number to test */
    printf("Enter a number: ");
    scanf("%d", &number);

    /* Check special cases and test divisors up to number / 2 */
    if (number == 1)
    {
        printf("1 is neither prime nor composite\n");
    }
    else if (number == 2)
    {
        printf("2 is prime\n");
    }
    else
    {
        for (divisor = 2; divisor <= number / 2; divisor++)
        {
            if (number % divisor == 0)
            {
                printf("%d is not prime\n", number);
                return 0;
            }
        }
        printf("%d is prime\n", number);
    }

    return 0;
}

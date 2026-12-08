#include <stdio.h>

int main(void)
{
    int firstNumber;
    int secondNumber;
    int divisor;

    /* Read two integers */
    scanf("%d", &firstNumber);
    scanf("%d", &secondNumber);

    /* Start checking from the smaller of the two numbers */
    if (firstNumber < secondNumber)
    {
        divisor = firstNumber;
    }
    else
    {
        divisor = secondNumber;
    }

    /* Decrement until a common divisor is found */
    while (divisor > 0)
    {
        if (firstNumber % divisor == 0 && secondNumber % divisor == 0)
        {
            break;
        }

        divisor--;
    }

    /* Display the greatest common divisor */
    printf("%d\n", divisor);

    return 0;
}

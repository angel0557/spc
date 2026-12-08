#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    int firstNumber;
    int secondNumber;
    char operatorSymbol;

    /* Input */
    scanf("%d,%d,%c", &firstNumber, &secondNumber, &operatorSymbol);

    /* Processing and output */
    if (operatorSymbol == '+')
    {
        printf("Answer: %d\n", firstNumber + secondNumber);
    }
    else if (operatorSymbol == '-')
    {
        printf("Answer: %d\n", firstNumber - secondNumber);
    }
    else if (operatorSymbol == '*')
    {
        printf("Answer: %d\n", firstNumber * secondNumber);
    }
    else if (operatorSymbol == '/')
    {
        printf("Answer: %d\n", firstNumber / secondNumber);
    }
    else if (operatorSymbol == '%')
    {
        printf("Answer: %d\n", firstNumber % secondNumber);
    }

    return 0;
}

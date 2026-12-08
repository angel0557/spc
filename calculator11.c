#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    float firstNumber;
    float secondNumber;
    char operatorSymbol;
    char continueChoice;

    /* Input: initial loop trigger */
    printf("Press 'k' to start: ");
    scanf(" %c", &continueChoice);

    /* Processing and output: repeated calculator operations */
    while (continueChoice == 'k')
    {
        printf("Enter first number: ");
        scanf("%f", &firstNumber);

        printf("Enter second number: ");
        scanf("%f", &secondNumber);

        printf("Enter operator (+, -, *, /): ");
        scanf(" %c", &operatorSymbol);

        switch (operatorSymbol)
        {
            case '+':
                printf("Sum = %.2f\n", firstNumber + secondNumber);
                break;

            case '-':
                printf("Difference = %.2f\n", firstNumber - secondNumber);
                break;

            case '*':
                printf("Product = %.2f\n", firstNumber * secondNumber);
                break;

            case '/':
                if (secondNumber == 0)
                {
                    printf("Error: Division by zero is not allowed.\n");
                }
                else
                {
                    printf("Quotient = %.2f\n", firstNumber / secondNumber);
                }
                break;

            default:
                printf("Invalid operator.\n");
        }

        printf("\nPress 'k' to continue: ");
        scanf(" %c", &continueChoice);
    }

    return 0;
}

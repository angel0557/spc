#include <stdio.h>

int main(void)
{
    /* Variable declarations */
    float firstNumber;
    float secondNumber;
    float sum;
    float difference;
    float product;
    float quotient;

    /* Input */
    printf("Enter your first number: ");
    scanf("%f", &firstNumber);

    printf("Enter your second number: ");
    scanf("%f", &secondNumber);

    /* Processing */
    sum = firstNumber + secondNumber;
    difference = firstNumber - secondNumber;
    product = firstNumber * secondNumber;
    quotient = firstNumber / secondNumber;

    /* Output */
    printf("\nSum = %f\n", sum);
    printf("Difference = %f\n", difference);
    printf("Product = %f\n", product);
    printf("Quotient = %.2f\n", quotient);

    return 0;
}

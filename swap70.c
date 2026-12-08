#include <stdio.h>

void swapValues(int firstValue, int secondValue);

int main(void)
{
    int firstNumber;
    int secondNumber;

    /* Read two integers from the user */
    printf("Enter two numbers: ");
    scanf("%d %d", &firstNumber, &secondNumber);

    /* Demonstrate call-by-value behavior before, inside, and after the function call */
    printf("Before swap function: %d %d", firstNumber, secondNumber);
    swapValues(firstNumber, secondNumber);
    printf("\nAfter swap function: %d %d\n", firstNumber, secondNumber);

    return 0;
}

/* Swap the local parameter copies only (call by value) */
void swapValues(int firstValue, int secondValue)
{
    int temp = firstValue;
    firstValue = secondValue;
    secondValue = temp;

    printf("\nIn swap function: %d %d", firstValue, secondValue);
}

#include <stdio.h>

int calculateSum(void);

int main(void)
{
    int total;

    /* Compute and display the sum returned by the helper function */
    total = calculateSum();
    printf("Sum = %d\n", total);

    return 0;
}

/* Compute and return the sum of three predefined integers */
int calculateSum(void)
{
    int firstNumber = 10;
    int secondNumber = 20;
    int thirdNumber = 5;
    int totalSum;

    printf("First = %d; Second = %d; Third = %d\n", firstNumber, secondNumber, thirdNumber);

    totalSum = firstNumber + secondNumber + thirdNumber;

    return totalSum;
}

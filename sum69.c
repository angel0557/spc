#include <stdio.h>

void displaySum(void);

int main(void)
{
    /* Call the function to compute and print the sum */
    displaySum();

    return 0;
}

/* Compute and print the sum of three predefined integers */
void displaySum(void)
{
    int firstNumber = 15;
    int secondNumber = 35;
    int thirdNumber = 5;
    int totalSum;

    printf("First = %d; Second = %d; Third = %d\n", firstNumber, secondNumber, thirdNumber);

    totalSum = firstNumber + secondNumber + thirdNumber;
    printf("Sum = %d\n", totalSum);
}

#include <stdio.h>

int main(void)
{
    int firstNumber;
    int secondNumber;
    int temp;

    /* Read two integers */
    scanf("%d", &firstNumber);
    scanf("%d", &secondNumber);

    /* Swap the two numbers using a temporary variable */
    temp = firstNumber;
    firstNumber = secondNumber;
    secondNumber = temp;

    /* Display the swapped values */
    printf("%d\n", firstNumber);
    printf("%d\n", secondNumber);

    return 0;
}

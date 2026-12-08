#include <stdio.h>
#include <math.h>

int main()
{
    int number;
    int exponent;
    int squareRoot;
    int powerResult;

    /* Input base number and exponent */
    printf("Enter the number: ");
    scanf("%d", &number);

    printf("Enter the power: ");
    scanf("%d", &exponent);

    /* Compute power and display values */
    powerResult = pow(number, exponent);
    printf("\nSquare = %d", powerResult);
    printf("\nAbsolute value = %d", number);

    /* Compute and display square root */
    squareRoot = sqrt(number);
    printf("\nSquare root = %d\n", squareRoot);

    return 0;
}

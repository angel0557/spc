#include <stdio.h>

int main()
{
    int number;

    /* Input an integer */
    printf("Enter a number: ");
    scanf("%d", &number);

    /* Check parity and display result */
    if (number % 2 == 0)
    {
        printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }

    return 0;
}

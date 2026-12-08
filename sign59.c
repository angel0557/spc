#include <stdio.h>

int main(void)
{
    int number;

    /* Read an integer from standard input */
    scanf("%d", &number);

    /* Check whether the number is positive, zero, or negative */
    if (number > 0)
    {
        printf("Positive\n");
    }
    else if (number == 0)
    {
        printf("0\n");
    }
    else
    {
        printf("Negative\n");
    }

    return 0;
}
